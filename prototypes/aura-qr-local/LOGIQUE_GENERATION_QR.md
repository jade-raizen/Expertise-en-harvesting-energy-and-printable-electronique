# AURA QR local — spécification de génération et d'importation

**Version documentaire :** 1.0  
**Date :** 2026-12-30  
**Statut :** exigences validées ; correction du code à implémenter et tester.

## 1. Les quatre sorties QR

L'application propose deux représentations pour chacun des deux QR :

| Type | Vue normale alphanumérique | Vue compacte alphanumérique |
|---|---|---|
| Public | QR-PUBLIC-NORMAL | QR-PUBLIC-COMPACT |
| Privé | QR-PRIVATE-NORMAL | QR-PRIVATE-COMPACT |

Le jeu de caractères QR alphanumérique standard est à respecter : chiffres, lettres majuscules, espace et caractères `$%*+-./:`. Les chaînes doivent être normalisées avant encodage. Le séparateur de champs peut être `*`.

## 2. Règle de génération — correction prioritaire

Le défaut observé est que le bouton de génération semble exiger le mot de passe privé même lorsque l'utilisateur souhaite générer uniquement le QR public. La logique doit être séparée en trois chemins indépendants :

### Mode A — Public uniquement
- Générer les deux variantes publiques immédiatement.
- Ne jamais demander ni vérifier le mot de passe privé.
- Ne pas lancer de chiffrement privé.
- Une erreur éventuelle dans le code privé ne doit pas empêcher l'affichage des QR publics.

### Mode B — Privé uniquement
- Générer les deux variantes privées seulement si un mot de passe valide est fourni.
- Si le mot de passe est absent ou inférieur à la longueur minimale configurée, afficher un message explicite et ne pas lancer le chiffrement.
- Ne pas bloquer ni modifier les données publiques déjà générées.

### Mode C — Les quatre QR
- Générer les deux variantes publiques indépendamment.
- Générer les deux variantes privées uniquement après validation du mot de passe.
- Si le mot de passe manque ou est invalide, conserver les deux QR publics et afficher une erreur propre à la génération privée.
- Une erreur de chiffrement privé ne doit jamais effacer les QR publics.

Pseudo-code de référence :

```text
generate(selection):
    clear_previous_status()

    if selection includes PUBLIC:
        public_normal  = compose_public(NORMAL, consent_options)
        public_compact = compose_public(COMPACT, consent_options)
        render_public(public_normal, public_compact)

    if selection includes PRIVATE:
        if not password_is_valid(password):
            show_private_password_error()
            return
        try:
            private_normal  = compose_private(NORMAL)
            private_compact = compose_private(COMPACT)
            encrypted_payload = encrypt_private_payload(password)
            render_private_variants(private_normal, private_compact, encrypted_payload)
        catch error:
            show_private_generation_error(error)
            keep_public_outputs()
```

La sélection des modes doit être explicite dans l'interface (Public seul / Privé seul / Les quatre). La génération publique ne doit pas être couplée à la validation du mot de passe.

## 3. Passeport et maladies : consentement

- Le numéro de passeport est pris en charge dans les quatre formats.
- Dans les deux formats publics, le passeport est inclus uniquement si l'utilisateur coche explicitement l'option de publication au moment de remplir les données.
- Les maladies/conditions sont prises en charge dans les quatre formats.
- Dans les deux formats publics, les maladies sont incluses uniquement si l'utilisateur coche explicitement l'option correspondante.
- Si une option publique n'est pas cochée, la donnée correspondante doit être totalement absente du QR public (pas de libellé vide, pas de valeur masquée réversible).
- Dans les QR privés, les champs sont inclus selon les données renseignées et restent protégés par chiffrement.

**Avertissement affiché à proximité des options publiques :** toute donnée cochée dans le QR public peut être lue par toute personne disposant d'un lecteur QR. Le QR public ne fournit aucune confidentialité.

## 4. Ordre des champs

- Les maladies/conditions doivent être le dernier champ dans chacun des quatre formats lorsqu'elles sont présentes.
- Si le champ maladies n'est pas renseigné ou n'est pas autorisé dans le public, il est omis ; aucun champ ne doit être ajouté après lui.
- Le numéro de passeport doit apparaître avant le champ maladies.
- Exemple normal : `...*PASSPORT:...*MEDICAL CONDITIONS:...`
- Exemple compact : `...*PASS:...*COND:...`

## 5. Chiffrement et compatibilité QR

- Le contenu privé doit être chiffré avant d'être placé dans le QR.
- Chiffrement authentifié recommandé : AES-GCM via Web Crypto, avec sel et nonce aléatoires.
- Pour une sortie strictement alphanumérique, encoder le binaire chiffré en Base32 majuscule et utiliser un préfixe de version explicite tel que `QRS3:`.
- Le décodeur doit conserver la compatibilité avec les anciens contenus `QRS2:` Base64 si cette version est déjà utilisée.
- Le mot de passe ne doit jamais être enregistré dans le QR, les journaux ou le stockage local en clair.
- Une erreur d'authentification/déchiffrement doit produire un message générique sans exposer de détail cryptographique sensible.

## 6. Fenêtre d'importation / décodage

La fenêtre d'importation doit permettre :
1. de charger une image contenant un QR (et un PDF si la bibliothèque intégrée le prend en charge) ou d'utiliser la caméra lorsque le navigateur et l'appareil l'autorisent ;
2. de détecter et lire le contenu du QR ;
3. de reconnaître le préfixe/version du QR privé ;
4. de demander le mot de passe si le contenu est privé/chiffré ;
5. de déchiffrer localement le contenu privé ;
6. d'afficher les données déchiffrées uniquement après succès ;
7. de signaler un mot de passe incorrect ou un QR endommagé sans révéler le contenu.

Un QR public doit être affiché directement, sans demande de mot de passe. Un QR privé ne doit jamais être affiché comme texte médical en clair avant déchiffrement réussi.

## 7. Compatibilité multiplateforme locale

- Interface web HTML/CSS/JavaScript, sans dépendance obligatoire à un serveur distant.
- Bibliothèques nécessaires intégrées localement dans le paquet (pas de CDN obligatoire, pas de téléchargement au premier lancement).
- Navigateur récent avec prise en charge de Web Crypto ; le chiffrement doit être exécuté dans un contexte sécurisé, typiquement `localhost` via serveur local.
- Fournir un lanceur simple pour Windows, Linux et macOS ; Android peut utiliser un navigateur et, si nécessaire, Termux pour démarrer le serveur local.
- Prévoir une solution de secours documentée lorsque l'accès caméra est refusé ou indisponible : import d'image.
- Ne pas promettre une compatibilité universelle sans tests réels sur les navigateurs et appareils ciblés.

## 8. Tests d'acceptation obligatoires

| ID | Scénario | Résultat attendu |
|---|---|---|
| GEN-PUB-01 | Public seul, mot de passe vide | Les deux QR publics sont générés |
| GEN-PUB-02 | Public seul, mot de passe invalide | Les deux QR publics sont générés sans erreur de mot de passe |
| GEN-PRIV-01 | Privé seul, mot de passe vide | Aucun QR privé ; message de mot de passe |
| GEN-PRIV-02 | Privé seul, mot de passe valide | Les deux variantes privées sont générées |
| GEN-ALL-01 | Les quatre, mot de passe valide | Les quatre QR sont générés |
| GEN-ALL-02 | Les quatre, mot de passe invalide | Les deux QR publics restent disponibles ; privé refusé |
| CONS-01 | Passeport public non coché | Passeport absent des deux QR publics |
| CONS-02 | Passeport public coché | Passeport présent dans les deux QR publics |
| CONS-03 | Maladies publiques non cochées | Maladies absentes des deux QR publics |
| CONS-04 | Maladies publiques cochées | Maladies présentes en dernier champ dans les deux QR publics |
| ORDER-01 | Maladies présentes | Maladies dernier champ des quatre variantes |
| IMP-01 | Import QR public | Lecture sans mot de passe |
| IMP-02 | Import QR privé, mot de passe correct | Déchiffrement et affichage local |
| IMP-03 | Import QR privé, mot de passe incorrect | Refus du déchiffrement, aucune donnée affichée |
| BACK-01 | Ancien QR QRS2 | Décodeur rétrocompatible, si QRS2 fait partie des versions déployées |

## 9. Sécurité et limites
Le QR public peut exposer le passeport et les maladies lorsque les cases correspondantes sont cochées. L'interface doit rendre cette conséquence explicite et demander un consentement conscient. Le QR privé doit rester chiffré. Le chiffrement local protège le contenu au repos dans le QR, mais ne remplace pas la protection du mot de passe, la sécurité du terminal ni la gestion des sauvegardes.
