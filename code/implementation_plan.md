# Correction des structures de données en C + Création des mains de test

## Résumé

4 structures de données : **Liste simplement chaînée**, **Liste doublement chaînée**, **Pile**, **File**.
Chacune contient des erreurs à corriger, puis un `main_xxx.c` sera créé pour tester toutes les opérations.

---

## Erreurs trouvées par fichier

### 1. `liste.h` / `liste.c` — Liste simplement chaînée

| # | Fichier | Ligne | Erreur | Correction |
|---|---------|-------|--------|------------|
| 1 | `liste.c` | 8 | `malloc(sizeof(Cellule))` → alloue la taille d'un **pointeur**, pas de la struct | `malloc(sizeof(cellule))` |
| 2 | `liste.c` | 36 | `Cellue p` → typo | `Cellule p` |
| 3 | `liste.c` | 43-48 | `indererDebut` → faute de nom + paramètre `Cellule *L` mais `L` est utilisé comme pointeur simple, pas déréférencé avec `*L` | Renommer en `insererDebut`, utiliser `*L` partout |
| 4 | `liste.c` | 62 | Appel `insertDebut` → nom inexistant | `insererDebut` |
| 5 | `liste.c` | 67 | Appel `taille(L)` → fonction inexistante | `taille_iter(L)` |
| 6 | `liste.c` | 74 | Appel `taille(L)` | `taille_iter(L)` |
| 7 | `liste.c` | 91-98 | `supp_debut(Liste L)` → modifie `L` localement, pas le pointeur de l'appelant | Prendre `Liste *L`, utiliser `*L` |
| 8 | `liste.c` | 106 | Appel `taille(L)` | `taille_iter(L)` |
| 9 | `liste.c` | 116 | Appel `taille(L)` | `taille_iter(L)` |
| 10 | `liste.c` | 60 | `insertFin(Liste L, ...)` → ne modifie pas la tête si liste vide | Prendre `Liste *L` |

> [!IMPORTANT]
> Toutes les fonctions qui modifient la tête de liste (`insererDebut`, `insertFin`, `supp_debut`, `supp_fin`, `ajouter_kieme_pos`, `supp_kieme_pos`) doivent prendre un `Liste *L` pour pouvoir modifier le pointeur de l'appelant.

---

### 2. `listedc.h` / `listedc.c` — Liste doublement chaînée

| # | Fichier | Ligne | Erreur | Correction |
|---|---------|-------|--------|------------|
| 1 | `listedc.h` | 1 | Guard `LISTE_H` → conflit avec `liste.h` | `LISTEDC_H` |
| 2 | `listedc.h` | 13 | `;` manquant après `typedef celluleDC* ListeDC` | Ajouter `;` |
| 3 | `listedc.c` | 8 | `malloc(sizeof(CelluleDC))` → taille d'un pointeur | `malloc(sizeof(celluleDC))` |
| 4 | `listedc.c` | 49 | `l = p` → minuscule `l` au lieu de `L` + `L` est un `ListeDC *` donc `*L = p` | `*L = p` |
| 5 | `listedc.c` | 51-53 | `L` utilisé comme pointeur direct mais c'est `ListeDC *` → déréférencer avec `*L` | Utiliser `*L` |
| 6 | `listedc.c` | 71 | `insererFinDC(CelluleDC L, ...)` → doit prendre `ListeDC *L` pour modifier la tête | `ListeDC *L` |
| 7 | `listedc.c` | 85 | `ajouter_kieme_posDC(ListeDC L, ...)` → doit prendre `ListeDC *L` | `ListeDC *L` |
| 8 | `listedc.c` | 90 | Appel `insererDebutDC(L, x)` → `L` est déjà un `ListeDC *`, correct | OK (après correction du type paramètre) |
| 9 | `listedc.c` | 107 | `supp_debutDC(ListeDC L)` → doit prendre `ListeDC *L` | `ListeDC *L` |
| 10 | `listedc.c` | 124 | `supp_finDC(ListeDC L)` → doit prendre `ListeDC *L` | `ListeDC *L` |
| 11 | `listedc.c` | 132 | `tailleDC_iter(l)` → minuscule `l` | `tailleDC_iter(*L)` |
| 12 | `listedc.c` | 134 | `kiemeDC(l, n-1)` → minuscule `l` | `kiemeDC(*L, n-1)` |
| 13 | `listedc.c` | 141 | `supp_kieme_posDC(ListeDC L, ...)` → doit prendre `ListeDC *L` | `ListeDC *L` |
| 14 | `listedc.c` | 151 | `kiemeDC(l, k-1)` → minuscule `l` | `kiemeDC(*L, k-1)` |

---

### 3. `pile.h` / `pile.c` — Pile (Stack)

| # | Fichier | Ligne | Erreur | Correction |
|---|---------|-------|--------|------------|
| 1 | `pile.c` | 8 | `malloc(sizeof(CelluleP))` → taille d'un pointeur | `malloc(sizeof(celluleP))` |
| 2 | `pile.c` | 12 | `p->precedent = NULL` → le champ n'existe pas dans `celP` (c'est `suivant`) | `p->suivant = NULL` |
| 3 | `pile.c` | 17-18 | `initP(Pile P)` → modifie localement | `initP(Pile *P)`, `*P = NULL` |
| 4 | `pile.c` | 21 | `videP(Pile P)` → OK mais devrait accepter un pointeur pour consistance | OK tel quel |
| 5 | `pile.c` | 29-37 | `raz(Pile P)` → utilise `p->precedent` qui n'existe pas + ne modifie pas P de l'appelant | Utiliser `p->suivant`, prendre `Pile *P` |
| 6 | `pile.c` | 40-48 | `taille_iter` → utilise `p->suivant` mais pile utilise `suivant` comme lien, OK après fix | OK |
| 7 | `pile.c` | 50-56 | `taille_rec(Liste L)` → type `Liste` n'existe pas dans pile.c | `taille_recP(Pile P)` |
| 8 | `pile.c` | 58-63 | `parcourir_list(Liste L)` → type `Liste`/`Cellue` inexistants | `parcourir_pile(Pile P)` avec `CelluleP` |
| 9 | `pile.c` | 66-71 | `empiler(Pile P, ...)` → `p->precedent` inexistant, utilise `q` mais écrit `p`, ne modifie pas P | Corriger : `q->suivant = P; P = q` → prendre `Pile *P` |
| 10 | `pile.c` | 69 | `p->precedent = P` → variable `p` non déclarée (c'est `q`) | `q->suivant = *P` |
| 11 | `pile.c` | 73-82 | `depiler(Pile P)` → ne modifie pas P, utilise `q->precedent` | Prendre `Pile *P`, utiliser `q->suivant` |
| 12 | `pile.c` | 85-90 | `sommet(Pile P)` → OK après types fixés | OK |

> [!WARNING]
> La pile a un problème de conception : la struct `celP` a un champ `suivant` mais le code utilise `precedent` partout. Il faut uniformiser avec `suivant`.

---

### 4. `file.h` / `file.c` — File (Queue)

| # | Fichier | Ligne | Erreur | Correction |
|---|---------|-------|--------|------------|
| 1 | `file.c` | 17-23 | `init(pFile F)` → le `malloc` à l'intérieur ne modifie pas F de l'appelant | Problème de design mais fonctionnel si F est pré-alloué |
| 2 | `file.c` | 53 | `CelluleF p = F` → `F` est `pFile` (struct file*), pas un `CelluleF` | `CelluleF p = F->tete` |
| 3 | `file.c` | 54 | `int x = p->d` → devrait retourner `x` | Ajouter `return x` |
| 4 | `file.c` | 59 | `F->tete = p->suivant` → `p` est `F->tete`, OK | OK |
| 5 | `file.c` | 64 | Fonction `defiler` → ne retourne pas toujours une valeur | Ajouter `return -1` pour le cas vide |
| 6 | `file.c` | 67 | `int tete(File F)` → type `File` n'existe pas (c'est `pFile`) | `int teteF(pFile F)` |
| 7 | `file.c` | 75 | `int queue(File F)` → type `File` n'existe pas | `int queueF(pFile F)` |
| 8 | `file.h` | - | Prototypes manquants | Ajouter tous les prototypes |

---

## Fichiers à créer / modifier

### Corrections
- [MODIFY] [liste.h](file:///d:/01.%20Work/2025.2026/Karim/SDD/code/liste.h) — Ajouter prototypes
- [MODIFY] [liste.c](file:///d:/01.%20Work/2025.2026/Karim/SDD/code/liste.c) — Corriger toutes les erreurs listées
- [MODIFY] [listedc.h](file:///d:/01.%20Work/2025.2026/Karim/SDD/code/listedc.h) — Corriger guard, ajouter `;`, prototypes
- [MODIFY] [listedc.c](file:///d:/01.%20Work/2025.2026/Karim/SDD/code/listedc.c) — Corriger erreurs de casse, types, pointeurs
- [MODIFY] [pile.h](file:///d:/01.%20Work/2025.2026/Karim/SDD/code/pile.h) — Ajouter prototypes
- [MODIFY] [pile.c](file:///d:/01.%20Work/2025.2026/Karim/SDD/code/pile.c) — Corriger champ `precedent`→`suivant`, types, pointeurs
- [MODIFY] [file.h](file:///d:/01.%20Work/2025.2026/Karim/SDD/code/file.h) — Ajouter prototypes
- [MODIFY] [file.c](file:///d:/01.%20Work/2025.2026/Karim/SDD/code/file.c) — Corriger types `File`→`pFile`, logique `defiler`

### Nouveaux fichiers de test
- [NEW] `main_liste.c` — Test complet de la liste simplement chaînée
- [NEW] `main_listedc.c` — Test complet de la liste doublement chaînée
- [NEW] `main_pile.c` — Test complet de la pile
- [NEW] `main_file.c` — Test complet de la file

Chaque main testera : création, insertion (début/fin/kième), parcours, suppression (début/fin/kième), taille.

## Vérification

### Compilation
```bash
gcc -Wall -o test_liste main_liste.c liste.c
gcc -Wall -o test_listedc main_listedc.c listedc.c
gcc -Wall -o test_pile main_pile.c pile.c
gcc -Wall -o test_file main_file.c file.c
```
