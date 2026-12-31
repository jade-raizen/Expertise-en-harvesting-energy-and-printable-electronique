# État de la sauvegarde AURA QR

## Sauvegarde GitHub vérifiée

Branche : `backup/aura-qr-local-generation-logic-2026-12-30`

Le dossier contient désormais :
- `AURA_QR_3.2.0.html` — application autonome (1 807 014 octets).
- `AURA_QR_3.2.0.zip` — distribution complète (501 045 octets).
- `Tutoriel_QR_photos.zip` — archive du tutoriel illustré (5 591 738 octets).
- `TUTORIEL_PAS_A_PAS_FR_EN_AR.md` — guide trilingue.
- Les règles de génération et les rapports de validation.

## Contrôles effectués sur AURA QR 3.2.0
- Archive ZIP de l'application contrôlée par CRC : aucune erreur.
- Sept tests automatisés fournis dans le paquet : 7 réussis.
- Six blocs JavaScript intégrés à `app/index.html` : syntaxe validée avec `node --check`.
- Serveur local : réponse HTTP 200 pour `/app/index.html`.

## Limites restantes
- Le navigateur Chromium headless n'a pas démarré correctement dans l'environnement de vérification ; l'interface n'a donc pas été validée par un parcours automatisé complet.
- Les essais réels sur appareils Android/iOS, Windows et macOS restent à effectuer.
- L'impression, le scan après pose, la tenue après lavage et la compatibilité des matériaux textiles doivent être validés sur le terrain.

## Sécurité
Le QR public est lisible par toute personne qui le scanne. Le passeport et les informations médicales ne doivent y figurer qu'après consentement explicite. Le QR privé doit rester chiffré ; son mot de passe ne doit jamais être imprimé ou encodé dans le QR.
