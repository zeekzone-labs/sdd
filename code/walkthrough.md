# Walkthrough — Correction SDD + Mains de test

## Résumé

Corrigé **4 structures de données en C** et créé **4 fichiers main de test**.

---

## Corrections appliquées

### Erreurs communes corrigées partout

| Erreur | Correction |
|--------|------------|
| `malloc(sizeof(Pointeur))` | `malloc(sizeof(struct))` — allouait 4/8 octets au lieu de la taille complète |
| Fonctions modifiant la tête avec `Liste L` | Changé en `Liste *L` avec déréférencement `*L` |
| Prototypes manquants dans les `.h` | Ajoutés pour toutes les fonctions |

### Par fichier

#### [liste.h](file:///d:/01.%20Work/2025.2026/Karim/SDD/code/liste.h) + [liste.c](file:///d:/01.%20Work/2025.2026/Karim/SDD/code/liste.c)
- `Cellue` → `Cellule` (typo)
- `indererDebut` → `insererDebut` (typo + mauvaise signature)
- `insertDebut` → `insererDebut` (appel inexistant)
- `taille()` → `taille_iter()` (6 occurrences)
- Toutes les fonctions de modification prennent `Liste *L`
- Ajout cas single-element dans `supp_fin`

#### [listedc.h](file:///d:/01.%20Work/2025.2026/Karim/SDD/code/listedc.h) + [listedc.c](file:///d:/01.%20Work/2025.2026/Karim/SDD/code/listedc.c)
- Guard `LISTE_H` → `LISTEDC_H` (conflit)
- `;` manquant après `typedef celluleDC* ListeDC`
- `l` minuscule → `*L` (3 occurrences)
- Toutes les fonctions de modification prennent `ListeDC *L`

#### [pile.h](file:///d:/01.%20Work/2025.2026/Karim/SDD/code/pile.h) + [pile.c](file:///d:/01.%20Work/2025.2026/Karim/SDD/code/pile.c)
- `p->precedent` → `p->suivant` (champ inexistant dans `celP`)
- Variable `p` non déclarée dans `empiler` → `q`
- Types `Liste`, `Cellue` → `Pile`, `CelluleP`
- Renommé `taille_iter`/`taille_rec` → `tailleP_iter`/`tailleP_rec`
- Renommé `parcourir_list` → `parcourir_pile`
- Fix `raz()` : use-after-free corrigé
- Toutes les fonctions de modification prennent `Pile *P`

#### [file.h](file:///d:/01.%20Work/2025.2026/Karim/SDD/code/file.h) + [file.c](file:///d:/01.%20Work/2025.2026/Karim/SDD/code/file.c)
- `CelluleF p = F` → `CelluleF p = F->tete` dans `defiler`
- `return x` manquant dans `defiler`
- Type `File` → `pFile` (inexistant)
- Renommé `tete()`/`queue()` → `teteF()`/`queueF()` (conflit avec champs struct)

---

## Fichiers main créés

| Fichier | Structure testée | Opérations testées |
|---------|-----------------|-------------------|
| [main_liste.c](file:///d:/01.%20Work/2025.2026/Karim/SDD/code/main_liste.c) | Liste simplement chaînée | insererDebut, insertFin, kieme, ajouter_kieme_pos, supp_debut, supp_fin, supp_kieme_pos, parcourir, taille |
| [main_listedc.c](file:///d:/01.%20Work/2025.2026/Karim/SDD/code/main_listedc.c) | Liste doublement chaînée | Idem + vérification liens `precedent` |
| [main_pile.c](file:///d:/01.%20Work/2025.2026/Karim/SDD/code/main_pile.c) | Pile (Stack) | empiler, depiler, sommet, videP, taille, raz |
| [main_file.c](file:///d:/01.%20Work/2025.2026/Karim/SDD/code/main_file.c) | File (Queue) | enfiler, defiler, teteF, queueF, vide, réutilisation après vidage |

## Compilation

> [!WARNING]
> `gcc` n'est pas installé sur ce système. Pour compiler et tester, installer MinGW ou utiliser un autre compilateur C, puis exécuter :

```bash
gcc -Wall -o test_liste main_liste.c liste.c
gcc -Wall -o test_listedc main_listedc.c listedc.c
gcc -Wall -o test_pile main_pile.c pile.c
gcc -Wall -o test_file main_file.c file.c
```
