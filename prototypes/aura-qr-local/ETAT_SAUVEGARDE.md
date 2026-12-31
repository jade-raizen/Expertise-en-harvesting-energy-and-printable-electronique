# État de la sauvegarde AURA QR

## Dépôt documentaire
Cette branche contient les exigences de génération, la logique de consentement et le tutoriel trilingue FR/EN/AR. La page d'accueil du dossier pointe vers le tutoriel.

## Contrôles effectués sur AURA QR 3.2.0
- Le fichier HTML 3.2.0 a été reçu séparément.
- Les six blocs JavaScript extraits du HTML passent `node --check`.
- Les tests automatisés précédemment exécutés sur le paquet 3.2.0 ont réussi : 7 tests sur 7.
- Le PDF illustré trilingue fourni a été contrôlé visuellement sur ses premières pages ; il comporte 70 pages.

## Limites restantes
- Le lancement du navigateur headless est bloqué par l'environnement d'exécution ; aucun test complet de l'interface n'est donc déclaré réussi.
- Les scénarios réels de génération/lecture sur navigateurs et téléphones, la caméra, l'import, l'impression et le lavage textile doivent encore être testés.
- **Le code HTML exécutable et l'archive ZIP ne sont pas encore enregistrés dans ce dossier GitHub.** Les contrôles ci-dessus ne constituent pas une sauvegarde du binaire applicatif.

## Sécurité
Le QR public est lisible par toute personne qui le scanne. Le passeport et les informations médicales ne doivent y figurer qu'après consentement explicite. Le QR privé doit rester chiffré ; son mot de passe ne doit jamais être imprimé ou encodé dans le QR.
