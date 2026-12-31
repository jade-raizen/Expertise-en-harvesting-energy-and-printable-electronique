# AURA QR — application locale et tutoriel

> **Guide d'utilisation trilingue :** [Français / English / العربية — tutoriel pas à pas](TUTORIEL_PAS_A_PAS_FR_EN_AR.md)

Le guide accompagne l'utilisateur depuis la saisie de la fiche personne jusqu'à la génération, l'impression, la pose dans une étiquette textile et le test de lecture du QR.

## Démarrage de l'application

La distribution complète AURA QR 3.2.0 est organisée pour un lancement local multiplateforme :
- Windows : `start-windows.bat`
- Linux / macOS : `start-linux-macos.sh`
- Android : `start-android-termux.sh`
- Autres systèmes : `python3 start-local.py`

Après le lancement, ouvrir l'adresse locale affichée dans un navigateur moderne. Utiliser `localhost` pour Web Crypto et l'accès caméra. L'application fonctionne localement ; aucune donnée de la fiche n'est envoyée à un service distant par le serveur statique.

## Parcours dans l'interface

1. **1. Fiche** — saisir les informations vérifiées de la personne.
2. **2. QR** — choisir les options, le format normal ou compact et le mode Public seul / Privé seul / Les quatre QR.
3. **3. Lire** — importer une image/PDF ou utiliser la caméra ; déverrouiller un QR privé avec son mot de passe.
4. **4. Feuille** — préparer la feuille et l'impression selon le format choisi.
5. **Aide** — consulter les indications intégrées à l'application.

## Sécurité et consentement

- Le QR public est lisible par toute personne qui le scanne. Le passeport et les informations médicales ne doivent être publiés que si les options de consentement correspondantes sont explicitement activées.
- Le QR privé est chiffré ; son mot de passe doit être long, unique et transmis séparément aux personnes autorisées.
- Ne jamais imprimer le mot de passe sur le vêtement ni l'intégrer dans le QR.

## Mise en place sur textile

Garder un contraste élevé et la marge blanche autour du QR. Ne pas couper, plier sur le code ni étirer le support. Intégrer le QR dans une étiquette intérieure discrète du foulard ou du vêtement, puis tester sa lecture sur plusieurs téléphones avant et après la pose et après un lavage d'essai. La résistance au lavage dépend du support, de l'encre et de la protection réellement choisis ; elle n'est pas certifiée par ce prototype.

## Documentation

- [Tutoriel pas à pas trilingue](TUTORIEL_PAS_A_PAS_FR_EN_AR.md)
- [Index du tutoriel](README_TUTORIEL.md)
- [Règles de génération QR](LOGIQUE_GENERATION_QR.md)
- [État de sauvegarde et limites](ETAT_SAUVEGARDE.md)

## Validation technique effectuée sur la distribution 3.2.0

- Archive ZIP contrôlée : aucune erreur CRC.
- 7 tests automatisés fournis : réussis.
- 6 blocs JavaScript intégrés : syntaxe validée avec Node.js.
- Serveur local : réponse HTTP 200 sur `/app/index.html`.
- La tentative de lancement Chromium headless n'a pas abouti dans l'environnement d'exécution. Les essais sur téléphones, imprimante et lavage restent donc à effectuer avant une validation terrain.

Cette sauvegarde documentaire décrit les vérifications effectivement réalisées ; elle ne constitue pas une certification de sécurité, de compatibilité universelle ou de résistance textile.
