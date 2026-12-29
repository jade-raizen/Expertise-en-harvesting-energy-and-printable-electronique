# AURA — Arduino Nano + NTAG213

Prototype de lecture, écriture et vérification d'un tag NTAG213 avec un Arduino Nano et un lecteur RC522/MFRC522.

## Fonctions
- Lecture et affichage de l'UID physique.
- Lecture de la mémoire utilisateur du NTAG213.
- Écriture d'un enregistrement NDEF texte contenant un identifiant pseudonyme AURA.
- Relecture et comparaison octet par octet des données écrites.
- Signalement des erreurs de lecture, d'écriture ou de vérification.

## Matériel
- Arduino Nano (ATmega328P).
- Lecteur RC522 / MFRC522.
- Tag NTAG213.
- Convertisseur de niveau logique 5 V vers 3,3 V pour les signaux Nano vers RC522.

## Branchement

| RC522 | Arduino Nano |
|---|---|
| SDA / SS | D10 |
| SCK | D13 |
| MOSI | D11 |
| MISO | D12 |
| RST | D9 |
| GND | GND |
| 3.3V | 3.3V |
| IRQ | Non connecté |

**Attention :** le RC522 doit être alimenté en 3,3 V, jamais en 5 V. Sur un Nano classique 5 V, utiliser une adaptation de niveau logique pour SS, SCK, MOSI et RST. Vérifier que l'alimentation 3,3 V fournit le courant requis.

## Installation
1. Installer Arduino IDE.
2. Installer la bibliothèque **MFRC522** de Miguel Balboa.
3. Ouvrir `aura_ntag213_read_write_verify.ino`.
4. Sélectionner Arduino Nano et le processeur correspondant.
5. Téléverser le programme.
6. Ouvrir le moniteur série à **115200 bauds**.
7. Approcher le NTAG213 du lecteur.

## Identifiant de démonstration
Le code utilise :

```cpp
const char AURA_ID[] = "AURA-ID:000001";
```

Remplacer cette valeur par un identifiant pseudonyme unique avant les essais en série.

## Limites et précautions
- Le programme cible les tags NTAG213 compatibles avec les commandes Type 2 / MIFARE Ultralight de la bibliothèque MFRC522.
- Les pages utilisateur doivent être accessibles en écriture et ne pas être verrouillées ou protégées.
- Le programme écrit à partir de la page 4 : utiliser un tag de test et sauvegarder toute donnée utile avant l'essai.
- L'UID est attribué en usine et n'est pas modifiable par ce programme.
- La vérification compare les octets relus aux octets écrits ; elle ne prouve pas l'authenticité cryptographique du tag.
- Ne jamais stocker de nom, diagnostic, prescription, adresse ou donnée médicale dans le tag. Conserver uniquement un identifiant pseudonyme.
- NTAG213 ne fournit pas à lui seul une authentification cryptographique forte. Une version de production devra étudier une puce et un protocole NFC sécurisés.

## Statut
Prototype logiciel de laboratoire. Le montage électrique et le fonctionnement NFC doivent être validés sur le matériel réel avant tout déploiement textile.
