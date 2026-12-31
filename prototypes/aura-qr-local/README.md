# AURA — QR local multiplateforme

Ce dossier archive les exigences fonctionnelles et la correction attendue du générateur local AURA QR.

## Contenu
- [LOGIQUE_GENERATION_QR.md](LOGIQUE_GENERATION_QR.md) : règles de génération, consentement, formats et import/déchiffrement.
- [ETAT_SAUVEGARDE.md](ETAT_SAUVEGARDE.md) : périmètre et limites de cette sauvegarde.

## Périmètre
Application locale destinée à fonctionner dans un navigateur moderne sur Windows, Linux, macOS et Android (et autres systèmes disposant d'un navigateur compatible). Les composants cryptographiques doivent utiliser Web Crypto lorsque disponible. Les scripts de lancement spécifiques à un système sont facultatifs ; l'application doit rester utilisable via un serveur HTTP local léger.

## Important
Cette sauvegarde est documentaire : elle consigne les exigences et le défaut de logique à corriger. Elle ne contient pas le code source applicatif ni ne prétend que le correctif d'exécution a déjà été appliqué ou testé.


## Tutoriel trilingue AURA QR 3.2.0

Consulter [le guide pas à pas FR / EN / AR](TUTORIEL_PAS_A_PAS_FR_EN_AR.md) et son [index](README_TUTORIEL.md). Le PDF illustré et l'affiche PNG sont inclus dans le paquet local de distribution livré séparément. Le QR public est lisible par toute personne qui le scanne ; le QR privé est chiffré et nécessite un mot de passe.
