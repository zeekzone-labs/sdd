
# (b) Supprimer la première occurrence d'un entier x

Il faut utiliser deux pointeurs (p et prec) pour pouvoir relier la cellule précédente à la cellule suivante une fois la cellule de x supprimée.  

### Itérative :


'''
Procédure SupprimerPremOccI (Var L : liste, Val x : entier)
    Var p, prec : pointeur;
Début
    p <- L;
    prec <- NIL;

    Tant que (p # NIL) et (p^.d # x) faire
        prec <- p;
        p <- p^.suivant;
    Fin tant que;

    Si (p # NIL) Alors // Cela signifie que x a été trouvé
        Si (prec = NIL) Alors 
            // x était le premier élément
            L <- L^.suivant;
        Sinon
            // On court-circuite la cellule à supprimer
            prec^.suivant <- p^.suivant;
        Fin Si;
        liberer(p);
    Fin Si;
Fin;
'''

### Version Récursive :

La récursivité avec un passage par variable (Var L) simplifie grandement la suppression en évitant le recours au pointeur prec.  

'''
Procédure Supprimer_Prem_Occ_R (Var L : liste, Val x : entier)
Var p : pointeur;
Début
    Si (L # NIL) Alors
        Si (L^.d = x) Alors
            p <- L;
            L <- L^.suivant;
            liberer(p);
        Sinon
            Supprimer_Prem_Occ_R(L^.suivant, x);
        Fin Si;
    Fin Si;
Fin;
'''
Note pour la liste triée : La condition du Tant que dans la version itérative deviendrait (p # NIL) et (p^.d < x) car il est inutile de chercher au-delà si les éléments deviennent plus grands que x.
TODO: redonner (b) Supprimer la première occurrence d'un entier x, si la liste est trie par ordre croissant

# (c) 
Procédure supprimant toutes les occurrences de x dans L 
Il faut faire attention ici : l'élément x peut se trouver plusieurs fois de suite, et même au tout début de la liste.

### Version Itérative :

'''
Procédure Supprimer_Toutes_Occ_I (Var L : liste, Val x : Type_donnee)
Var p, prec : pointeur;
Début
    // 1. Traitement spécifique si x est en tête de liste (et possiblement répété)
    Tant que (L # NIL) et (L^.d = x) faire
        p <- L;
        L <- L^.suivant;
        liberer(p);
    Fin tant que;

    // 2. Traitement du reste de la liste
    Si (L # NIL) Alors
        prec <- L;
        p <- L^.suivant;
        Tant que (p # NIL) faire
            Si (p^.d = x) Alors
                prec^.suivant <- p^.suivant;
                liberer(p);
                p <- prec^.suivant; // On avance p sans avancer prec
            Sinon
                prec <- p;
                p <- p^.suivant;
            Fin Si;
        Fin tant que;
    Fin Si;
Fin;
'''

### Version Récursive :
La récursivité gère très élégamment ce problème sans avoir besoin de pointeur prec.

'''
Procédure Supprimer_Toutes_Occ_R (Var L : liste, Val x : Type_donnee)
Var p : pointeur;
Début
    Si (L # NIL) Alors
        Si (L^.d = x) Alors
            p <- L;
            L <- L^.suivant;
            liberer(p);
            // On reste sur le "nouveau" L pour vérifier s'il contient aussi x
            Supprimer_Toutes_Occ_R(L, x); 
        Sinon
            // On passe au suivant uniquement si l'élément actuel n'est pas x
            Supprimer_Toutes_Occ_R(L^.suivant, x);
        Fin Si;
    Fin Si;
Fin;
'''

# (d) 
Procédure supprimant k occurrences de x dans L 
On ajoute simplement un compteur pour s'arrêter dès qu'on a supprimé k éléments.

### Version Itérative :

'''
Procédure Supprimer_K_Occ_I (Var L : liste, Val x : Type_donnee, Val k : entier)
Var p, prec : pointeur;
    cpt : entier;
Début
    cpt <- 0;
    
    // Traitement de la tête
    Tant que (L # NIL) et (L^.d = x) et (cpt < k) faire
        p <- L;
        L <- L^.suivant;
        liberer(p);
        cpt <- cpt + 1;
    Fin tant que;

    // Traitement du reste
    Si (L # NIL) et (cpt < k) Alors
        prec <- L;
        p <- L^.suivant;
        Tant que (p # NIL) et (cpt < k) faire
            Si (p^.d = x) Alors
                prec^.suivant <- p^.suivant;
                liberer(p);
                p <- prec^.suivant;
                cpt <- cpt + 1;
            Sinon
                prec <- p;
                p <- p^.suivant;
            Fin Si;
        Fin tant que;
    Fin Si;
Fin;
'''

### Version Récursive :  TODO donner (d) recursive

# (e) 
Procédure supprimant la k-ième occurrence de x dans L 
Ici, on ne supprime que la k-ième fois qu'on rencontre x.

### Version Itérative : TODO donner (e) iterative

### Version Récursive : 

'''
Procédure Supprimer_Kieme_Occ_R (Var L : liste, Val x : Type_donnee, Val k : entier)
Var p : pointeur;
Début
    Si (L # NIL) et (k > 0) Alors
        Si (L^.d = x) Alors
            Si (k = 1) Alors
                // C'est la k-ième occurrence, on supprime et on s'arrête
                p <- L;
                L <- L^.suivant;
                liberer(p);
            Sinon
                // C'est une occurrence de x, mais pas la k-ième (on décrémente k)
                Supprimer_Kieme_Occ_R(L^.suivant, x, k - 1);
            Fin Si;
        Sinon
            // Ce n'est pas x, le compteur k ne change pas
            Supprimer_Kieme_Occ_R(L^.suivant, x, k);
        Fin Si;
    Fin Si;
Fin;
'''

(f) 
Procédure supprimant le k-ième élément distinct d'une liste triée 
La liste étant triée, les éléments identiques se suivent. Un élément est considéré comme "distinct" s'il est différent de l'élément qui le précède.  

Version Itérative :

Delphi
Procédure Supprimer_Kieme_Distinct_I (Var L : liste, Val k : entier)
Var p, prec : pointeur;
    cpt, val_prec : entier;
Début
    Si (L # NIL) et (k > 0) Alors
        cpt <- 1;
        val_prec <- L^.d;
        p <- L;
        prec <- NIL;

        // On avance jusqu'à trouver le k-ième élément distinct
        Tant que (p # NIL) et (cpt < k) faire
            prec <- p;
            p <- p^.suivant;
            Si (p # NIL) et (p^.d # val_prec) Alors
                cpt <- cpt + 1;
                val_prec <- p^.d;
            Fin Si;
        Fin tant que;

        // Si on a atteint le k-ième élément distinct, on supprime cette cellule
        Si (cpt = k) et (p # NIL) Alors
            Si (prec = NIL) Alors
                // C'est le tout premier élément de la liste
                L <- L^.suivant;
            Sinon
                prec^.suivant <- p^.suivant;
            Fin Si;
            liberer(p); [cite: 25]
        Fin Si;
    Fin Si;
Fin;
Version Récursive :
Pour la version récursive, il est nécessaire de passer la valeur précédente en paramètre pour pouvoir comparer et compter correctement les éléments distincts. Si votre cours n'autorise pas l'ajout de paramètres, on utilise généralement une "fonction enveloppe" (wrapper), mais voici l'algorithme récursif direct le plus pertinent :

Delphi
// Procédure intermédiaire nécessitant la valeur précédente et le compteur
Procédure Suppr_K_Dist_R (Var L : liste, Val k : entier, Val val_prec : entier)
Var p : pointeur;
Début
    Si (L # NIL) Alors
        Si (L^.d # val_prec) Alors
            // C'est un nouvel élément distinct
            Si (k = 1) Alors
                p <- L;
                L <- L^.suivant;
                liberer(p); [cite: 25]
            Sinon
                Suppr_K_Dist_R(L^.suivant, k - 1, L^.d);
            Fin Si;
        Sinon
            // C'est un doublon du précédent, le compteur k ne diminue pas
            Suppr_K_Dist_R(L^.suivant, k, val_prec);
        Fin Si;
    Fin Si;
Fin;

// Appel principal
Procédure Supprimer_Kieme_Distinct_R (Var L : liste, Val k : entier)
Var p : pointeur;
Début
    Si (L # NIL) et (k > 0) Alors
        Si (k = 1) Alors
            p <- L;
            L <- L^.suivant;
            liberer(p); [cite: 25]
        Sinon
            Suppr_K_Dist_R(L^.suivant, k - 1, L^.d);
        Fin Si;
    Fin Si;
Fin;
'''

# (g) 
Procédure supprimant toutes les répétitions dans une liste triée 
Puisque la liste est triée, les répétitions se suivent obligatoirement. Il suffit de comparer chaque élément avec son voisin direct.

'''
Procédure Supprimer_Repetitions_Trie (Var L : liste)
Var p, q : pointeur;
Début
    p <- L;
    
    Tant que (p # NIL) et (p^.suivant # NIL) faire
        Si (p^.d = p^.suivant^.d) Alors
            // Si l'élément est égal au suivant, on supprime le suivant
            q <- p^.suivant;
            p^.suivant <- q^.suivant;
            liberer(q);
            // Attention : on n'avance pas p ici car le "nouveau" suivant pourrait être encore une répétition !
        Sinon
            // Pas de répétition, on avance
            p <- p^.suivant;
        Fin Si;
    Fin tant que;
Fin;
'''

# 4. Fusion de deux listes
# (a) 
Fusion créant une troisième liste (sans détruire les initiales) 
On parcourt L1 et L2, on compare, et on utilise une procédure d'ajout (comme Ajout_Fin de votre cours) pour construire L3.

'''
Procédure Fusion_Creation (Val L1 : liste, Val L2 : liste, Var L3 : liste)
Var p1, p2 : pointeur;
Début
    L3 <- NIL; // Initialisation de la nouvelle liste
    p1 <- L1;
    p2 <- L2;

    Tant que (p1 # NIL) et (p2 # NIL) faire
        Si (p1^.d <= p2^.d) Alors
            Ajout_Fin_P(L3, p1^.d); // Procédure supposée existante dans votre cours
            p1 <- p1^.suivant;
        Sinon
            Ajout_Fin_P(L3, p2^.d);
            p2 <- p2^.suivant;
        Fin Si;
    Fin tant que;

    // Si L1 n'est pas terminée
    Tant que (p1 # NIL) faire
        Ajout_Fin_P(L3, p1^.d);
        p1 <- p1^.suivant;
    Fin tant que;

    // Si L2 n'est pas terminée
    Tant que (p2 # NIL) faire
        Ajout_Fin_P(L3, p2^.d);
        p2 <- p2^.suivant;
    Fin tant que;
Fin;
'''

# (b) 
Fusion en détruisant les listes initiales (Par chaînage direct) 
Ici, interdiction d'utiliser nouveau(). On va modifier les pointeurs .suivant des cellules existantes de L1 et L2 pour former la nouvelle liste. C'est l'algorithme le plus demandé aux examens pour tester votre maîtrise des pointeurs.

'''
Procédure Fusion_Destructive (Var L1 : liste, Var L2 : liste, Var L3 : liste)
Var p3 : pointeur;
Début
    Si (L1 = NIL) Alors 
        L3 <- L2; 
    Sinon Si (L2 = NIL) Alors 
        L3 <- L1;
    Sinon
        // Déterminer la tête de L3
        Si (L1^.d <= L2^.d) Alors
            L3 <- L1;
            L1 <- L1^.suivant;
        Sinon
            L3 <- L2;
            L2 <- L2^.suivant;
        Fin Si;

        p3 <- L3; // Pointeur pour construire la suite de L3

        // Relier les cellules
        Tant que (L1 # NIL) et (L2 # NIL) faire
            Si (L1^.d <= L2^.d) Alors
                p3^.suivant <- L1;
                p3 <- L1;
                L1 <- L1^.suivant;
            Sinon
                p3^.suivant <- L2;
                p3 <- L2;
                L2 <- L2^.suivant;
            Fin Si;
        Fin tant que;

        // Chaîner le reste
        Si (L1 # NIL) Alors
            p3^.suivant <- L1;
        Sinon
            p3^.suivant <- L2;
        Fin Si;
    Fin Si;
    
    // On vide les têtes des anciennes listes pour respecter la "destruction"
    L1 <- NIL;
    L2 <- NIL;
Fin;
'''


# (c) 
Fusion de deux listes triées en éliminant les répétitions éventuelles 
Il s'agit d'une variante classique de la fusion. Il faut gérer trois types de répétitions :

Les doublons à l'intérieur de L1.

Les doublons à l'intérieur de L2.

Les valeurs identiques présentes à la fois dans L1 et L2.

Version 1 : Création d'une troisième liste (sans détruire L1 et L2)
Logique : On s'assure de ne jamais ajouter un élément à L3 s'il est identique à l'élément qu'on vient juste d'ajouter.

'''

Procédure Fusion_Creation_Sans_Repetitions (Val L1 : liste, Val L2 : liste, Var L3 : liste)
Var p1, p2, p3, p_nouveau : pointeur;
    val_a_inserer : Type_donnee;
Début
    L3 <- NIL;
    p1 <- L1;
    p2 <- L2;
    p3 <- NIL; // Pointeur sur la fin de L3 pour des ajouts en O(1)

    Tant que (p1 # NIL) ou (p2 # NIL) faire
        // 1. Déterminer la plus petite valeur entre p1 et p2
        Si (p1 = NIL) Alors
            val_a_inserer <- p2^.d;
            p2 <- p2^.suivant;
        Sinon Si (p2 = NIL) Alors
            val_a_inserer <- p1^.d;
            p1 <- p1^.suivant;
        Sinon Si (p1^.d < p2^.d) Alors
            val_a_inserer <- p1^.d;
            p1 <- p1^.suivant;
        Sinon Si (p1^.d > p2^.d) Alors
            val_a_inserer <- p2^.d;
            p2 <- p2^.suivant;
        Sinon
            // p1^.d = p2^.d : La valeur est dans les deux listes
            val_a_inserer <- p1^.d;
            p1 <- p1^.suivant;
            p2 <- p2^.suivant; // On avance les deux pour éviter le doublon
        Fin Si;

        // 2. Insérer dans L3 uniquement si c'est différent du dernier élément de L3
        Si (L3 = NIL) ou (p3^.d # val_a_inserer) Alors
            nouveau(p_nouveau); [cite: 23]
            p_nouveau^.d <- val_a_inserer;
            p_nouveau^.suivant <- NIL;

            Si (L3 = NIL) Alors
                L3 <- p_nouveau;
                p3 <- L3;
            Sinon
                p3^.suivant <- p_nouveau;
                p3 <- p_nouveau; // p3 pointe toujours sur le dernier élément
            Fin Si;
        Fin Si;
    Fin tant que;
Fin;
'''

Version 2 : Fusion Destructive (en modifiant les chaînages et en libérant les doublons)
Logique : On manipule directement les pointeurs. Si un doublon est détecté (que ce soit entre L1 et L2, ou au sein de la même liste), la cellule excédentaire doit être supprimée avec liberer().

'''

Procédure Fusion_Destructive_Sans_Repetitions (Var L1 : liste, Var L2 : liste, Var L3 : liste)
Var p3, a_supprimer : pointeur;
Début
    L3 <- NIL;
    p3 <- NIL; // Pointeur pour construire la fin de L3

    Tant que (L1 # NIL) ou (L2 # NIL) faire
        
        // --- Élimination des doublons internes successifs en tête ---
        Tant que (L1 # NIL) et (L1^.suivant # NIL) et (L1^.d = L1^.suivant^.d) faire
            a_supprimer <- L1;
            L1 <- L1^.suivant;
            liberer(a_supprimer); [cite: 25]
        Fin tant que;

        Tant que (L2 # NIL) et (L2^.suivant # NIL) et (L2^.d = L2^.suivant^.d) faire
            a_supprimer <- L2;
            L2 <- L2^.suivant;
            liberer(a_supprimer); [cite: 25]
        Fin tant que;
        // ------------------------------------------------------------

        // Choix de la cellule à rattacher à L3
        Si (L1 = NIL) Alors
            // Reste L2
            Si (L3 = NIL) Alors L3 <- L2 Sinon p3^.suivant <- L2 Fin Si;
            p3 <- L2;
            L2 <- L2^.suivant;
        Sinon Si (L2 = NIL) Alors
            // Reste L1
            Si (L3 = NIL) Alors L3 <- L1 Sinon p3^.suivant <- L1 Fin Si;
            p3 <- L1;
            L1 <- L1^.suivant;
        Sinon Si (L1^.d < L2^.d) Alors
            Si (L3 = NIL) Alors L3 <- L1 Sinon p3^.suivant <- L1 Fin Si;
            p3 <- L1;
            L1 <- L1^.suivant;
        Sinon Si (L1^.d > L2^.d) Alors
            Si (L3 = NIL) Alors L3 <- L2 Sinon p3^.suivant <- L2 Fin Si;
            p3 <- L2;
            L2 <- L2^.suivant;
        Sinon
            // L1^.d = L2^.d (Doublon entre les deux listes)
            // On attache L1, et on sacrifie (libère) L2
            Si (L3 = NIL) Alors L3 <- L1 Sinon p3^.suivant <- L1 Fin Si;
            p3 <- L1;
            L1 <- L1^.suivant;
            
            a_supprimer <- L2;
            L2 <- L2^.suivant;
            liberer(a_supprimer); [cite: 25]
        Fin Si;

        // Important : rompre le lien de la cellule rattachée pour la fin de L3
        Si (p3 # NIL) Alors
            p3^.suivant <- NIL;
        Fin Si;

    Fin tant que;
    
    L1 <- NIL;
    L2 <- NIL;
Fin;
'''
