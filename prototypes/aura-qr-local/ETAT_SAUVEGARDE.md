# État de la sauvegarde AURA QR

## Contenu de cette branche
Cette branche contient les règles de génération, la logique de consentement, le tutoriel trilingue FR/EN/AR et les documents de validation.

## Contrôles effectués sur AURA QR 3.2.0
- Le fichier HTML 3.2.0 a été reçu séparément.
- Les six blocs JavaScript extraits du HTML passent `node --check`.
- Les sept tests automatisés fournis dans le paquet ont réussi lors du contrôle précédent.
- Le PDF illustré trilingue fourni a été contrôlé visuellement sur les premières pages ; il comporte 70 pages.
- La tentative de test navigateur headless a été bloquée par l'environnement d'exécution. Aucun test complet du parcours d'interface n'est donc revendiqué.

## Ce qui manque dans GitHub
**Le code HTML exécutable et l'archive ZIP de l'application ne figurent pas dans l'arborescence de cette branche.** Le dossier contient actuellement la documentation et les règles du prototype, mais pas un paquet applicatif téléchargeable. Le PDF et l'image de couverture ont été vérifiés localement, mais ne sont pas non plus enregistrés dans cette branche.

## Tests terrain encore nécessaires
- Génération et lecture des QR dans des navigateurs réels.
- Import d'image/PDF, accès caméra et déchiffrement sur appareils pris en charge.
- Impression à l'échelle correcte, lecture après pose et après lavage d'essai.
- Vérification de la résistance réelle de l'étiquette, de l'encre et de la protection textile.

## Sécurité
Le QR public est lisible par toute personne qui le scanne. Le passeport et les informations médicales ne doivent y figurer qu'après consentement explicite. Le QR privé doit rester chiffré ; son mot de passe ne doit jamais être imprimé ou encodé dans le QR.
