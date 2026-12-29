# AURA — Identification textile par deux QR codes renouvelables

**Statut :** orientation de conception retenue, prototype à valider.  
**Périmètre :** identification par QR imprimés sur l'étiquette intérieure d'un foulard ou d'un vêtement. Cette solution est indépendante des modules NFC, RFID, BLE ou cellulaires.

## 1. Décision d'architecture

Le support textile comporte deux QR codes distincts, intégrés discrètement à l'étiquette intérieure du foulard (notamment pour préserver l'esthétique des foulards féminins) :

| Code | Accès | Fonction |
|---|---|---|
| QR-PUBLIC | Public, sans authentification professionnelle | Identification minimale et consignes d'assistance ; coordonnées de contact uniquement si leur publication est expressément autorisée |
| QR-SPECIALISE | Réservé aux professionnels et personnes autorisées | Point d'entrée vers le dossier médical, après authentification et vérification des droits |

Les deux codes utilisent des jetons aléatoires distincts, reliés au même dossier côté serveur. Le QR spécialisé ne constitue jamais, à lui seul, une autorisation d'accès.

## 2. Données et confidentialité

- Aucun NIN, diagnostic, médicament, allergie, numéro de téléphone privé ou document médical ne doit être encodé directement dans les QR.
- Les QR contiennent uniquement une adresse courte et/ou un jeton opaque révocable.
- Le serveur applique les autorisations, journalise les accès spécialisés et permet de révoquer séparément chaque jeton.
- La page publique ne présente que les données minimales approuvées pour l'assistance.
- Le NIN et son éventuelle association administrative restent gérés dans le système autorisé convenu avec l'acteur compétent ; ils ne sont pas imprimés sur l'étiquette.

## 3. Support et emplacement

- Étiquette textile intérieure, cousue dans le foulard ou intégrée à son étiquette d'entretien.
- Surface claire, mate, stable et suffisamment lisse ; impression noire à fort contraste.
- Deux zones QR séparées, avec marge de silence autour de chaque code.
- Dimensions de départ à prototyper : environ 20 à 25 mm par QR sur l'étiquette. Une taille de 30 mm peut être retenue si la surface le permet.
- Éviter les plis permanents, coutures, textures irrégulières, motifs décoratifs dans les modules et surfaces brillantes.
- Prévoir une étiquette ou un petit insert remplaçable sans devoir remplacer le foulard.

La taille finale ne sera validée qu'après essais de lecture avec plusieurs smartphones, éclairages, angles, distances et états du textile.

## 4. Mise à jour chez le médecin

**Méthode privilégiée : réimprimer ou remplacer l'étiquette, et non réécrire le QR à main levée.**

Processus proposé :
1. Le professionnel authentifié ouvre le dossier AURA.
2. Le système génère de nouveaux jetons QR public et spécialisé, selon les droits applicables.
3. Une petite imprimante compatible avec le support choisi imprime une nouvelle étiquette ou un insert.
4. L'ancienne étiquette est retirée et remplacée.
5. Les anciens jetons sont révoqués côté serveur après vérification de la nouvelle étiquette.

Une mise à jour du dossier médical qui ne change pas les jetons n'exige pas nécessairement de réimprimer les QR : le contenu du dossier est récupéré côté serveur. La réimpression est nécessaire en cas de renouvellement, détérioration, perte ou révocation des codes.

## 5. Encres : exigences et limites connues

Le besoin exprimé est une impression :
- résistante à la transpiration, au frottement et à un nombre défini de lavages ;
- renouvelable à court terme, pour permettre le remplacement de l'étiquette ;
- à faible impact environnemental, avec préférence pour des formulations biosourcées et/ou biodégradables ;
- suffisamment opaque et contrastée pour une lecture optique fiable.

**Aucune encre ne doit être considérée comme validée à ce stade pour satisfaire simultanément ces quatre exigences.** Une encre aqueuse n'est pas automatiquement biodégradable. Une encre résistante au lavage n'est généralement pas effaçable simplement à l'eau. Une encre temporaire effaçable peut disparaître pendant le lavage et rendre le QR illisible.

Par conséquent :
- ne pas promettre une biodégradabilité sans certification et conditions de compostage/biodégradation précisées ;
- ne pas utiliser un stylo textile ordinaire pour tracer manuellement les modules d'un QR final ;
- privilégier dans un premier prototype une impression contrôlée sur étiquette remplaçable ;
- étudier séparément les encres temporaires, les encres aqueuses/biosourcées et les supports textiles biodégradables ;
- documenter le liant, les pigments, le support, les traitements de fixation et les conditions de fin de vie.

## 6. Plan d'essais

Préparer des étiquettes avec plusieurs procédés d'impression et comparer :

1. Lisibilité initiale : taux de lecture avec plusieurs modèles de smartphones.
2. Lavage : 1, 3, 5 et 10 cycles, à température et détergent documentés.
3. Frottement sec et humide.
4. Transpiration artificielle et humidité.
5. Pliage, torsion et abrasion de l'étiquette.
6. Vieillissement à la lumière.
7. Lisibilité après chaque étape.
8. Retrait/remplacement de l'étiquette et résidus éventuels sur le foulard.
9. Vérification documentaire de la biodégradabilité ou de la compostabilité revendiquée.

Critère de réussite prioritaire : les deux QR restent lisibles pendant la durée d'usage définie, ou l'étiquette peut être remplacée proprement avant qu'ils ne deviennent illisibles.

## 7. Choix de conception provisoire

- Deux QR codes : public et spécialisé.
- Intégration discrète dans l'étiquette intérieure du foulard.
- Pas de données personnelles ou médicales directement encodées.
- Jetons distincts et révocables.
- Mise à jour chez le médecin par génération et réimpression/remplacement de l'étiquette.
- Impression textile contrôlée plutôt qu'écriture manuelle au stylo.
- Encre à faible impact environnemental recherchée, mais biodégradabilité et résistance au lavage à démontrer par essais.

**Cette solution QR est passive : elle ne permet pas la localisation automatique à distance.** Elle facilite l'identification lorsqu'une personne ou un intervenant scanne l'étiquette.
