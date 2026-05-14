# Exercice 1 : Calcul de la longueur d'une liste

## a- Complétion de la fonction

La fonction a pour but de parcourir la liste jusqu'à la fin (NIL) en incrémentant un compteur. Il manque l'incrémentation du compteur et l'avancement du pointeur.

```pascal
Fonction longueur(Val liste: pointeur) : entier
Var n : entier;
    listel : pointeur;
Debut
    n <- 0; [cite: 8]
    listel <- liste; [cite: 9]
    tant que listel # NIL faire [cite: 10]
        n <- n + 1;                  // Instruction manquante 1
        listel <- listel^.suivant;   // Instruction manquante 2
    finfaire; [cite: 11]
    Retourner(n);                    // Instruction manquante 3
fin; [cite: 12]
```

## b- Version récursive

> **Note :** L'énoncé demande une version "itérative", mais la fonction du (a) utilisant "tant que" est déjà itérative. Il s'agit très probablement d'une erreur de frappe du professeur qui attendait la version récursive. La voici :

```pascal
Fonction longueur_rec(Val liste: pointeur) : entier
Debut
    Si liste = NIL Alors
        Retourner(0);
    Sinon
        Retourner(1 + longueur_rec(liste^.suivant));
    FinSi;
Fin;
```

---

# Exercice 2 : Arbres Binaires de Recherche (ABR)

## a- Rôle des procédures Mistere_1 et Mistere_2

**Mistere_1 :** Cette procédure alloue la mémoire pour un nouveau nœud (une feuille), lui affecte la valeur `elem`, et initialise ses fils gauche et droit à NIL. C'est l'équivalent de la fonction *Creer-Noeud* de votre cours.

**Mistere_2 :** Cette procédure permet d'insérer un nouvel élément dans un Arbre Binaire de Recherche. Si l'arbre est vide, elle crée le nœud avec Mistere_1. Sinon, elle parcourt récursivement l'arbre vers la droite si l'élément est supérieur ou égal au nœud courant, et vers la gauche sinon.

## b- Application sur l'arbre

Soit la valeur **6** à insérer dans l'arbre fourni.

1. Comparaison avec la racine (7) : 6 < 7, on va à **gauche**.
2. Comparaison avec le nœud (4) : 6 >= 4, on va à **droite**.
3. Comparaison avec le nœud (5) : 6 >= 5, on va à **droite**.
4. Le fils droit de 5 est NIL, on y insère le nouveau nœud **(6)**.

---

# Exercice 3 : Parcours d'un arbre binaire

## a- Les trois procédures de parcours

### 1. Parcours Préfixe (Racine - Gauche - Droit)

```pascal
Procédure Prefixe(A: Arbre)
Debut
    Si A # NIL Alors
        Afficher(A^.info);
        Prefixe(A^.Fils_Gauche);
        Prefixe(A^.Fils_Droit);
    FinSi;
Fin;
```

### 2. Parcours Infixe (Gauche - Racine - Droit)

```pascal
Procédure Infixe(A: Arbre)
Debut
    Si A # NIL Alors
        Infixe(A^.Fils_Gauche);
        Afficher(A^.info);
        Infixe(A^.Fils_Droit);
    FinSi;
Fin;
```

### 3. Parcours Postfixe (Gauche - Droit - Racine)

```pascal
Procédure Postfixe(A: Arbre)
Debut
    Si A # NIL Alors
        Postfixe(A^.Fils_Gauche);
        Postfixe(A^.Fils_Droit);
        Afficher(A^.info);
    FinSi;
Fin;
```

## b- Application sur l'arbre donné

- **Préfixe :** D, C, A, I, E, J, F, B, G, H, K
- **Infixe :** A, C, E, I, J, D, B, F, H, G, K
- **Postfixe :** A, E, J, I, C, B, H, K, G, F, D

## c- Fonction calculant le nombre de nœuds avec exactement 1 seul fils

```pascal
Fonction Compter_Un_Fils(A: Arbre) : entier
Debut
    Si A = NIL Alors Retourner(0);

    Si (A^.Fils_Gauche # NIL) et (A^.Fils_Droit = NIL) Alors
        Retourner(1 + Compter_Un_Fils(A^.Fils_Gauche));

    Sinon Si (A^.Fils_Gauche = NIL) et (A^.Fils_Droit # NIL) Alors
        Retourner(1 + Compter_Un_Fils(A^.Fils_Droit));

    Sinon // Cas où il a 0 ou 2 fils
        Retourner(Compter_Un_Fils(A^.Fils_Gauche) + Compter_Un_Fils(A^.Fils_Droit));
    FinSi;
Fin;
```

---

# Exercice 4 : Suppression dans un ABR

## a- Explication des rôles

**Mistere_4 :** Elle recherche un nœud contenant une valeur spécifique dans l'ABR. Si elle le trouve, elle fait appel à Mistere_3 pour le supprimer.

**Mistere_3 :** Elle supprime le nœud pointé par P. La logique utilisée ici consiste à remplacer le nœud supprimé par son fils droit, tout en rattachant le sous-arbre gauche du nœud supprimé tout en bas à gauche de ce fils droit.

## b- Application

Si on applique `Mistere_4(P, 7)` sur l'arbre de l'exercice 2 :

1. La valeur 7 est à la racine. `Mistere_3(P)` est appelée.
2. Le sous-arbre gauche (racine 4) est rattaché au nœud le plus à gauche du sous-arbre droit (le nœud 8).
3. La nouvelle racine de l'arbre devient **9**.
4. Le nœud 8 a maintenant pour fils gauche le nœud 4.

---

# Exercice 5 : Pointeurs en C

**Quel est le résultat de `Enigme(L, 9)` ?**

La fonction `Enigme` en C effectue une insertion en tête de liste (création d'une cellule, affectation de la valeur, chaînage vers l'ancienne tête, puis mise à jour du pointeur de tête).

Si la liste L est `(1, 2, 0, 6, 5, 4)`, l'exécution de `Enigme(L, 9)` insère le 9 au début.

**Résultat :** `L = (9, 1, 2, 0, 6, 5, 4)`

---

# Exercice 6 : Transformation d'arbre

## 1. Que fait Mystere() ?

La procédure parcourt l'arbre. Pour chaque nœud, elle vérifie si la hauteur de son sous-arbre gauche est strictement supérieure à celle de son sous-arbre droit. Si c'est le cas, elle échange (permute) les pointeurs des fils gauche et droit. Elle garantit ainsi que pour tout nœud, le sous-arbre droit sera toujours au moins aussi haut que le sous-arbre gauche.

## 2. QCM de l'application

La bonne proposition est la **C**. Elle échange bien les fils directs des nœuds respectant la condition. "Les autres nœuds restent à leur place" signifie que l'architecture interne des sous-arbres déplacés n'est pas cassée (ils suivent simplement leur nœud parent échangé).

---

# Exercice 8 : Insertion à la k-ième position

## a- Complétion de insertk

Il faut insérer une nouvelle cellule `p` après la cellule `precedent`.

```pascal
//...
sinon
    possible <- vrai; [cite: 128]
    precedent <- pointk(liste, k-1); [cite: 129]
    si precedent = NIL alors
        possible <- faux; [cite: 130]
    sinon
        // --- Instructions manquantes ---
        Nouveau(p);
        p^.valeur <- elem;
        p^.suivant <- precedent^.suivant;
        precedent^.suivant <- p;
        // -------------------------------
    finsi; [cite: 131]
//...
```

## b- Code de la fonction pointk

Cette fonction avance un pointeur k fois.

```pascal
Fonction pointk(liste: pointeur, k: entier) : pointeur
Var p: pointeur; i: entier;
Debut
    p <- liste;
    i <- 1;
    Tant que (p # NIL) et (i < k) faire
        p <- p^.suivant;
        i <- i + 1;
    Fin Tant Que;
    Retourner(p);
Fin;
```

---

# Exercice 10 : Piles et Files

## a. Que permet de faire cette fonction ?

La fonction `Mistere` dépile intégralement une pile `p`. Elle filtre et conserve uniquement les nombres pairs en les stockant temporairement dans un tableau `T`. Si elle trouve très exactement `n` nombres pairs, elle les enfile dans une file `f` (dans le même ordre qu'ils sont sortis de la pile). Sinon, elle affiche une erreur.

> **Note :** Le code fourni dans l'énoncé omet l'initialisation de `i <- 1` au départ.

## b. Application sur la pile

Ordre de dépilement (de haut en bas) : **7, 8, 9, 3, 6, 4, 1, 5**.

Nombres pairs trouvés dans l'ordre : **8, 6, 4**. Il y en a exactement 3.

### Pour n = 3 :

Le nombre de pairs correspond à n. Les éléments sont transférés dans la file.

**Résultat :** La file `f` contiendra `[8, 6, 4]` (où 8 est la tête de la file).

### Pour n = 5 :

Le nombre de pairs (3) est différent de n (5). La condition n'est pas respectée.

**Résultat :** La fonction échoue et renvoie l'erreur `"fonction Mistere impossible"`.