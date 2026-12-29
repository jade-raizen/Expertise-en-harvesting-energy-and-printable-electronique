/*
 * AURA - Arduino Nano + RC522 + NTAG213
 * Lecture UID, lecture memoire, ecriture NDEF texte,
 * relecture et verification octet par octet.
 *
 * Bibliotheque : MFRC522 (Miguel Balboa)
 * Materiel : Arduino Nano, RC522 3,3 V, tag NTAG213.
 *
 * Securite :
 * - N'enregistrer qu'un identifiant pseudonyme, jamais de donnees medicales.
 * - L'UID est lu mais n'est pas modifiable par ce programme.
 * - Le RC522 est un composant 3,3 V : adapter les niveaux logiques
 *   des sorties 5 V du Nano vers le RC522.
 */

#include <SPI.h>
#include <MFRC522.h>

#define SS_PIN  10
#define RST_PIN 9

MFRC522 rfid(SS_PIN, RST_PIN);

const char AURA_ID[] = "AURA-ID:000001"; // Identifiant de demonstration

// NTAG213 : pages utilisateur 4 a 39, soit 144 octets.
const byte FIRST_USER_PAGE = 4;
const byte USER_MEMORY_SIZE = 144;

byte expectedData[USER_MEMORY_SIZE];
byte readData[USER_MEMORY_SIZE];
int ndefTotalLength = 0;

void buildNDEF() {
  memset(expectedData, 0, USER_MEMORY_SIZE);

  byte textLength = strlen(AURA_ID);
  byte payloadLength = 3 + textLength; // statut + langue + texte

  // NDEF Text Record : MB=1, ME=1, SR=1, TNF=well-known.
  byte record[] = {0xD1, 0x01, payloadLength, 0x54, 0x02, 'f', 'r'};

  // Type 2 Tag TLV : 0x03, longueur, message NDEF, 0xFE.
  expectedData[0] = 0x03;
  expectedData[1] = 4 + payloadLength;
  memcpy(&expectedData[2], record, sizeof(record));
  memcpy(&expectedData[2 + sizeof(record)], AURA_ID, textLength);
  expectedData[2 + 4 + payloadLength] = 0xFE;

  ndefTotalLength = 3 + 4 + payloadLength;
}

bool readUserMemory() {
  byte buffer[18];

  for (byte offset = 0; offset < USER_MEMORY_SIZE; offset += 16) {
    byte page = FIRST_USER_PAGE + offset / 4;
    byte size = sizeof(buffer);

    MFRC522::StatusCode status = rfid.MIFARE_Read(page, buffer, &size);
    if (status != MFRC522::STATUS_OK) {
      Serial.print(F("Erreur lecture page "));
      Serial.println(page);
      return false;
    }
    memcpy(&readData[offset], buffer, 16);
  }
  return true;
}

bool writeNDEF() {
  byte pageData[4];
  int pagesToWrite = (ndefTotalLength + 3) / 4;

  Serial.println(F("Debut ecriture NDEF..."));

  for (int i = 0; i < pagesToWrite; i++) {
    byte page = FIRST_USER_PAGE + i;
    memcpy(pageData, &expectedData[i * 4], 4);

    MFRC522::StatusCode status =
      rfid.MIFARE_Ultralight_Write(page, pageData, 4);

    if (status != MFRC522::STATUS_OK) {
      Serial.print(F("Echec ecriture page "));
      Serial.println(page);
      return false;
    }
    Serial.print(F("Page ecrite : "));
    Serial.println(page);
  }

  Serial.println(F("Ecriture terminee."));
  return true;
}

bool verifyNDEF() {
  Serial.println(F("Verification des donnees..."));
  if (!readUserMemory()) return false;

  for (int i = 0; i < ndefTotalLength; i++) {
    if (expectedData[i] != readData[i]) {
      Serial.print(F("ERREUR octet "));
      Serial.println(i);
      Serial.print(F("Attendu : 0x"));
      Serial.println(expectedData[i], HEX);
      Serial.print(F("Lu : 0x"));
      Serial.println(readData[i], HEX);
      return false;
    }
  }

  Serial.println(F("VERIFICATION REUSSIE !"));
  return true;
}

void printUID() {
  Serial.print(F("UID : "));
  for (byte i = 0; i < rfid.uid.size; i++) {
    if (rfid.uid.uidByte[i] < 0x10) Serial.print('0');
    Serial.print(rfid.uid.uidByte[i], HEX);
    Serial.print(' ');
  }
  Serial.println();
}

void printNDEF() {
  if (readData[0] != 0x03) {
    Serial.println(F("Aucun TLV NDEF reconnu."));
    return;
  }
  if (readData[5] != 0x54 || readData[4] < 3) {
    Serial.println(F("Record NDEF non reconnu."));
    return;
  }

  byte payloadLength = readData[4];
  byte textLength = payloadLength - 3;

  Serial.print(F("Texte NDEF : "));
  for (byte i = 0; i < textLength; i++) Serial.write(readData[9 + i]);
  Serial.println();
}

void setup() {
  Serial.begin(115200);
  SPI.begin();
  rfid.PCD_Init();
  buildNDEF();

  Serial.println();
  Serial.println(F("=========================="));
  Serial.println(F("       AURA RFID"));
  Serial.println(F("=========================="));
  Serial.println(F("Lecteur RC522 initialise."));
  Serial.println(F("Approchez un NTAG213."));
}

void loop() {
  if (!rfid.PICC_IsNewCardPresent()) return;
  if (!rfid.PICC_ReadCardSerial()) return;

  Serial.println();
  Serial.println(F("--------------------------"));
  printUID();

  MFRC522::PICC_Type type = rfid.PICC_GetType(rfid.uid.sak);
  Serial.print(F("Type : "));
  Serial.println(rfid.PICC_GetTypeName(type));

  if (type != MFRC522::PICC_TYPE_MIFARE_UL) {
    Serial.println(F("Tag Type 2 / MIFARE Ultralight attendu."));
    rfid.PICC_HaltA();
    rfid.PCD_StopCrypto1();
    delay(1500);
    return;
  }

  Serial.println(F("Lecture initiale..."));
  if (readUserMemory()) printNDEF();

  if (writeNDEF()) {
    if (verifyNDEF()) {
      printNDEF();
      Serial.println(F("AURA : TAG OPERATIONNEL"));
    } else {
      Serial.println(F("AURA : ECHEC VERIFICATION"));
    }
  } else {
    Serial.println(F("AURA : ECHEC ECRITURE"));
  }

  rfid.PICC_HaltA();
  rfid.PCD_StopCrypto1();
  Serial.println(F("--------------------------"));
  delay(1500);
}
