# AURA — Assistance discrète par accessoires intelligents

> **Projet de recherche et développement** — modules électroniques autonomes, intégrés aux accessoires personnels habituels, pour aider à prévenir les situations d'égarement et faciliter l'identification et l'assistance des personnes vulnérables, notamment des personnes vivant avec la maladie d'Alzheimer.

## 1. Le problème visé

Les personnes atteintes de troubles cognitifs, notamment de la maladie d'Alzheimer, peuvent oublier leurs effets personnels, s'éloigner de leur itinéraire habituel ou se perdre de manière répétée. Les situations sont particulièrement difficiles lorsque la personne ne porte pas son téléphone, ne sait plus expliquer où elle habite ou se trouve dans un environnement inconnu et très fréquenté.

Les dispositifs classiques (bracelets, pendentifs, montres ou téléphones connectés) peuvent être oubliés, refusés, retirés ou vécus comme gênants et stigmatisants. Ils supposent souvent que la personne adopte une nouvelle habitude et pense à porter ou recharger un appareil dédié.

AURA explore une autre approche : **intégrer l'identification et les fonctions de proximité dans les objets que la personne utilise déjà**, sans lui imposer un nouvel objet à porter.

Le projet vise à réduire les risques et à faciliter l'assistance. Il ne prétend pas empêcher à lui seul toute disparition ni garantir une localisation en temps réel.

## 2. Scénarios d'usage utiles

### 2.1 Vie quotidienne et sorties habituelles

Une personne utilise son sac à main, son portefeuille, sa ceinture ou son foulard comme d'habitude. Ces accessoires peuvent contenir chacun un module autonome. Si l'un est oublié, perdu, déchargé ou endommagé, les autres continuent à fonctionner.

Le système peut signaler des événements utiles — par exemple la séparation inhabituelle d'un accessoire, la perte de contact avec un module ou un changement de présence — sous réserve de disposer de récepteurs ou de téléphones compatibles. La détection d'un accessoire ne prouve jamais, à elle seule, que la personne le porte.

### 2.2 Personne âgée qui se perd de façon récurrente

Une personne âgée présentant des troubles de mémoire peut se désorienter lors de promenades, de déplacements de quartier, de visites ou de trajets familiers. AURA cherche à faciliter son identification et l'intervention d'un proche ou d'un service autorisé, sans demander à la personne de manipuler un appareil complexe.

Les modules peuvent fournir des identifiants techniques protégés et des signaux de proximité aux infrastructures compatibles. La localisation effective dépendra de la couverture radio, de la présence de lecteurs ou de téléphones participants et des autorisations applicables.

### 2.3 Déplacements à La Mecque et à Médine

Un scénario d'étude prioritaire concerne les personnes âgées qui se désorientent ou se perdent de manière récurrente pendant un séjour à **La Mecque ou à Médine**, notamment dans les lieux très fréquentés, les zones de rassemblement, les hôtels, les transports et les parcours de pèlerinage.

Dans ces environnements, une personne peut être séparée de son groupe, ne plus retrouver son hébergement ou avoir des difficultés à communiquer son identité et ses contacts. AURA pourrait contribuer à :
- faciliter l'identification de la personne par un intervenant équipé et autorisé ;
- permettre l'accès sécurisé à des contacts de référence et à des consignes d'assistance ;
- aider les équipes d'accompagnement à reconnaître les accessoires associés à la personne ;
- exploiter, lorsque l'infrastructure le permet et dans le respect des règles locales, des événements de proximité pour orienter les recherches.

Ce scénario nécessite des essais spécifiques : densité de foule, interférences radio, portée réelle des lecteurs, compatibilité des équipements locaux, couverture réseau, langues, procédures des autorités et règles de protection des données en Arabie saoudite. **AURA ne doit pas être présenté comme un système de localisation garanti dans les lieux saints ni comme un substitut aux dispositifs officiels d'assistance.**

### 2.4 Intervention d'urgence

Lorsqu'une personne est retrouvée désorientée ou en difficulté, un intervenant autorisé pourrait utiliser un terminal compatible :
- **NFC** à très courte distance pour consulter une fiche d'urgence sécurisée ;
- **UHF RFID** avec un lecteur professionnel compatible pour détecter un identifiant pseudonyme ;
- un service sécurisé pour vérifier les autorisations et accéder, si nécessaire, aux informations strictement utiles à la prise en charge.

Les informations médicales sensibles ne doivent pas être diffusées directement dans un identifiant RFID lisible à distance.

## 3. Le cas idéal visé

Le cas idéal est celui d'une personne qui conserve ses habitudes et utilise naturellement plusieurs accessoires déjà familiers — sac à main, portefeuille, ceinture ou foulard — sans devoir se souvenir de porter un dispositif supplémentaire.

Chaque accessoire possède son propre module :
- autonome en énergie et en fonctionnement ;
- identifiable individuellement ;
- capable de continuer à fonctionner lorsque les autres accessoires sont absents ou hors service ;
- coordonnable avec les autres modules et un service autorisé, sans dépendance obligatoire à un module maître.

Si la personne sort sans son sac mais porte son foulard ou sa ceinture équipée, le système doit pouvoir continuer à détecter le module restant, dans les limites de l'infrastructure disponible. Si un module est déchargé, les autres ne doivent pas être neutralisés.

L'expérience recherchée est **la plus passive et discrète possible pour la personne**, tout en restant transparente, consentie et contrôlable.

## 4. Première génération : quatre accessoires

| Prototype | Support | Piste d'intégration |
|---|---|---|
| P1 — Sac à main | Doublure et parois | Circuit flexible en cuivre gravé, antennes intégrées |
| P2 — Portefeuille | Parois et doublure | Antennes NFC/UHF minces, électronique minimale |
| P3 — Ceinture | Sangle et doublure | Pistes conductrices intégrées, détection de fermeture/port à étudier |
| P4 — Foulard | Textile souple | Fils conducteurs cousus, broderie ou encres conductrices imprimées |

Les procédés étudiés sont :
1. gravure de circuits sur cuivre flexible (FPC) ;
2. couture ou broderie de fils conducteurs dans les textiles ;
3. impression d'encres conductrices sur textile ou film souple (PET/TPU).

Les antennes doivent être conçues et accordées séparément selon le support, la fréquence, la proximité du corps, les éléments métalliques et la forme de l'accessoire.

## 5. Architecture fonctionnelle envisagée

Chaque module peut associer plusieurs fonctions complémentaires :

- **UHF RFID passif** : identification par lecteur professionnel compatible, sans batterie dans la puce RFID ;
- **NFC passif** : lecture locale par smartphone ou terminal compatible ;
- **BLE basse consommation** : signaux de proximité et communication lorsque le module est alimenté ;
- **détection d'état ou de port** : capteurs adaptés à l'accessoire, avec évaluation de leur fiabilité ;
- **gestion énergétique locale** : stockage et régulation propres au module ;
- **récupération d'énergie** : recherche sur photovoltaïque, RF, thermoélectricité et triboélectricité.

Le RFID/NFC passif ne fournit pas une position géographique permanente. Le BLE ne fournit pas non plus, à lui seul, une position GPS : une localisation nécessite des récepteurs, des téléphones participants ou une infrastructure compatible.

## 6. Principes d'indépendance et de coordination

1. **Pas de passerelle obligatoire parmi les accessoires** : aucun sac, foulard ou autre module ne doit être indispensable au fonctionnement des autres.
2. **Alimentation séparée** : chaque module possède son propre stockage et sa propre gestion énergétique.
3. **Identité propre** : chaque accessoire possède un identifiant technique distinct et révocable.
4. **Coordination facultative** : les modules peuvent partager des événements, mais continuent à fonctionner individuellement.
5. **Tolérance aux pannes** : la perte, la panne ou le déchargement d'un module ne doit pas neutraliser les autres.
6. **État de port distinct de l'identification** : détecter un accessoire ne suffit pas à prouver que la personne le porte.

## 7. Objectifs physiques initiaux

| Paramètre | Objectif de conception |
|---|---|
| Longueur maximale du cœur électronique | 100 mm |
| Épaisseur maximale visée du cœur | 1 mm |
| Priorité | Miniaturisation et discrétion |
| Architecture | Modules autonomes et coordonnés |
| Intégration | Flexible, gravée, imprimée ou brodée |

Ces dimensions sont des objectifs à vérifier sur des prototypes physiques. Elles ne constituent pas une performance déjà démontrée. Les antennes peuvent occuper une surface plus grande que le cœur électronique. Les composants, soudures, stockage et encapsulation devront être évalués ensemble pour confirmer la faisabilité de l'épaisseur de 1 mm.

## 8. Sécurité, confidentialité et dignité

AURA est un projet d'assistance, pas un dispositif de surveillance clandestine.

Les principes de conception sont :
- consentement éclairé de la personne ou cadre légal approprié lorsque sa capacité à consentir est limitée ;
- information claire sur la présence et les fonctions du dispositif ;
- identifiants BLE temporaires et protection contre le pistage non autorisé ;
- identifiants RFID pseudonymisés ;
- accès authentifié, limité et journalisé aux informations personnelles ou médicales ;
- collecte minimale des données et durée de conservation limitée ;
- possibilité de désactivation et de révocation des autorisations ;
- respect des lois locales, notamment lors d'essais ou de déploiements à La Mecque et à Médine.

## 9. Limites et validations nécessaires

Le projet est au stade de la recherche et de la conception préliminaire. Les points suivants restent à démontrer :
- portée et fiabilité UHF, NFC et BLE dans chaque accessoire ;
- fonctionnement en présence du corps, de cartes bancaires, de boucles métalliques et d'autres objets ;
- bilan énergétique réel et autonomie ;
- efficacité de la récupération d'énergie en conditions quotidiennes ;
- détection fiable du port, avec mesure des faux positifs et faux négatifs ;
- résistance aux plis, frottements, humidité, lavage et vieillissement ;
- faisabilité réelle du cœur électronique de 100 mm × 1 mm ;
- disponibilité et compatibilité d'une infrastructure de localisation dans les scénarios visés.

Les résultats devront distinguer clairement les simulations, les données fabricant et les mesures expérimentales.

## 10. Feuille de route initiale

1. **P1 — Sac à main** : démonstrateur fonctionnel complet et banc d'essai radio/énergie.
2. **P2 — Portefeuille** : miniaturisation et validation NFC/UHF avec cartes à proximité.
3. **P3 — Ceinture** : intégration mécanique et étude de la détection de port.
4. **P4 — Foulard** : comparaison des fils conducteurs, de la broderie et des encres imprimées.
5. **Coordination multi-accessoires** : association, révocation, tolérance aux pannes et consolidation des événements.
6. **Essais en environnement réel** : quotidien, établissements d'accompagnement et, sous autorisations nécessaires, scénarios de forte affluence à La Mecque et à Médine.

## 11. Identification textile par QR codes

Une piste complémentaire sans électronique active est étudiée pour le foulard et les autres vêtements : deux QR codes distincts, intégrés discrètement à l'étiquette intérieure. Le premier donne accès à une fiche publique minimale ; le second ouvre le parcours spécialisé après authentification et contrôle des autorisations. Les codes ne contiennent aucune donnée médicale ni NIN : ils utilisent des jetons opaques révocables reliés au dossier côté serveur. La mise à jour chez le médecin est prévue par génération puis réimpression/remplacement de l'étiquette, plutôt que par écriture manuelle du QR au stylo. Les encres résistantes au lavage, temporaires et biodégradables restent à qualifier expérimentalement ; aucune formulation n'est considérée comme validée à ce stade.

Détails, contraintes d'impression, confidentialité et protocole d'essais : [AURA_QR_TEXTILE.md](AURA_QR_TEXTILE.md).

## Vision

**AURA cherche à intégrer une assistance discrète dans les objets familiers plutôt qu'à imposer un nouvel objet connecté à la personne.**

L'objectif idéal est qu'une personne puisse conserver ses habitudes, être identifiée avec dignité lorsqu'une aide est nécessaire et bénéficier d'un système résilient dans lequel chaque accessoire reste utile et autonome.
