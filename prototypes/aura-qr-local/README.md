# AURA QR — prototype local et tutoriel textile

> **Tutoriel trilingue :** [Français / English / العربية — guide pas à pas](TUTORIEL_PAS_A_PAS_FR_EN_AR.md)

Ce guide accompagne l'utilisateur depuis la saisie de la fiche personne jusqu'à la génération du QR, l'impression, la pose dans une étiquette textile et le test de lecture.

## Parcours du tutoriel
1. Ouvrir l'application et choisir la langue.
2. Saisir les informations vérifiées de la personne.
3. Régler le consentement pour les données publiques.
4. Choisir le format normal ou compact et le mode public/privé.
5. Générer, imprimer et vérifier les QR.
6. Poser le QR dans l'étiquette intérieure du foulard ou du vêtement.
7. Tester la lecture avant et après la pose, puis après un lavage d'essai.

## Documentation
- [Tutoriel pas à pas trilingue](TUTORIEL_PAS_A_PAS_FR_EN_AR.md)
- [Index du tutoriel](README_TUTORIEL.md)
- [Règles de génération QR](LOGIQUE_GENERATION_QR.md)
- [État de sauvegarde et limites](ETAT_SAUVEGARDE.md)
- [Compte rendu de validation 3.2.0](VALIDATION_3.2.0.md)

## Application 3.2.0 — état de dépôt

Le fichier HTML autonome AURA QR 3.2.0 a été reçu et contrôlé séparément. Les six blocs JavaScript passent le contrôle syntaxique Node.js. Les sept tests automatisés fournis dans le paquet ont réussi lors du contrôle précédent.

**Important :** le code HTML exécutable et l'archive ZIP ne figurent pas dans l'arborescence actuelle de ce dossier GitHub. Le présent dossier contient la documentation et les règles du prototype, pas encore la distribution téléchargeable. Le lien de téléchargement de l'application sera ajouté lorsque le paquet sera effectivement enregistré et vérifié dans cette branche.

## Sécurité et consentement

- Toute donnée présente dans le QR public est lisible par toute personne qui le scanne.
- Le passeport et les informations médicales ne doivent être publiés qu'après consentement explicite de la personne ou de son représentant autorisé.
- Le QR privé est chiffré ; son mot de passe doit être long, unique et transmis séparément.
- Ne jamais imprimer le mot de passe sur le vêtement ni l'intégrer au QR.

## Pose sur textile

Garder un contraste élevé et la marge blanche autour du QR. Ne pas couper, plier sur le code ni étirer le support. Intégrer le QR dans une étiquette intérieure discrète. Tester la lecture sur plusieurs téléphones avant et après la pose, puis après un lavage d'essai. La résistance au lavage dépend des matériaux et du procédé ; elle n'est pas certifiée par ce prototype.
