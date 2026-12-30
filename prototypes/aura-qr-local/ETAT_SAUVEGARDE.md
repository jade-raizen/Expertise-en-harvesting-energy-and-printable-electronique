# État de la sauvegarde AURA QR

## Ce qui est sauvegardé ici
- Les quatre variantes QR.
- La règle de consentement explicite pour publier le passeport et les maladies dans le QR public.
- L'exigence de placer les maladies en dernier champ lorsqu'elles sont présentes.
- Le décodage/importation du QR privé avec saisie du mot de passe.
- La correction fonctionnelle de génération : le QR public seul doit fonctionner sans mot de passe privé.
- Les exigences de fonctionnement local et multiplateforme.
- Les tests d'acceptation à exécuter.

## Ce qui n'est pas inclus
Cette sauvegarde ne contient pas l'archive applicative AURA ni le code HTML/JavaScript à corriger. Le ZIP local précédemment évoqué n'a pas été fourni comme fichier source accessible dans cette opération GitHub. Aucun correctif logiciel n'est donc déclaré appliqué ou validé par ce commit.

## Étape suivante
Importer dans ce dossier les sources réelles du paquet AURA QR, appliquer la séparation des chemins public/privé, puis exécuter les tests du fichier `LOGIQUE_GENERATION_QR.md` sur Windows, Linux, macOS et Android.
