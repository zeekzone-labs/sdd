

Procedure affichage_directe_c_inversé(var L: Liste)
    var p: Cellule;
    var Li: Liste;
Debut
    si (L == NULL) alors
        afficher("La liste est vide");
    sinon
        p <-- L;
        tant que (p<> NULL) alors
            afficher(p->d);
            inserer_debut(Li, (p->d)*(p->d));
            p <-- p->suivant;
        fin tant que;

        p <-- Li;
        tant que (p<> NULL) alors
            afficher(p->d);
            p <-- p->suivant;
        fin tant que
    fin si;
Fin

Fonction kieme_element (var L: Liste, var k: Entier): entier
    var p: Cellule,
Debut

    p <-- L;
    tant que (p<> NULL et k > 1) alors
        p <-- p->suivant;
        k <-- k-1;
    fin tant que 
    
    retourner(p->d);
Fin

Fonction kieme_elementR (var L: Liste, var k: Entier): entier
Debut
    si (L = NULL ou k = 1) alors
        Retourner (L);
    sinon
        Retourner(kieme_elementR(L->suivant, k-1)) ;
    fin si;
Fin

Fonction kiemePlusPetitDistinct(var L: Liste, var k: Entier): Entier
    var p : Cellule;
Debut
    si (L == NULL) alors 
        afficher("La liste est vide");
    sinon 
        k <-- k-1;
        p <-- L;
        tant que (p <> NULL et k > 0 et p->suivant <> NULL) Faire
            si (p->d <> p->suivant->d) alors
                k <-- k-1;
            fin si;
            p <-- p->suivant;
        Fin tant que
    
    retourner(p->d);
Fin

Fonction plus_petit(var L: Liste): Cellule
    var p, pmin : Cellule;
    var min: Entier;
Debut
    si (L == NULL) alors 
        afficher("La liste est vide");
    sinon 
        p <-- L;

        min <-- p->d;
        pmin <-- p;

        tant que (p <> NULL) Faire
            si (p->d < min) alors
                min <-- p->d;
                pmin <-- p;
            fin si;
            
            p <-- p->suivant;
        Fin tant que
    fin si;
    retourner(pmin);
Fin

Fonction existe(var L: liste, var x: entier): booleen
    var p : Cellule;
Debut
    p <-- L;
    tant que (p <> NULL) Faire
        si (p->d == x) alors
            retourner (vrai);
        fin si;
        p <-- p->suivant;
    Fin tant que
    retourner (faux);
Fin

Fonction existeR(var L: liste, var x: entier): booleen
Debut
    si (L == NULL) alors 
        retourner (faux);
    sinon si (L->d == x) alors
                retourner (vrai);
          sinon
                retourner (existeR(L->suivant, x));
          fin si;
    fin si;
Fin


Fonction existeReel(var L: liste, var x: entier): booleen
Debut
    si (L == NULL) alors 
        retourner (faux);
    sinon si (x < L->d) alors
                retourner (faux);
          sinon 
                p <-- kieme(L, taille(L));
                si (x > p->d) alors
                        retourner (faux);
                sinon
                        p <-- L;
                        tant que (p <> NULL et p->d < x) Faire
                            p <-- p->suivant;
                        fin tant que;

                        si (p <> NULL et p->d == x) alors
                            retourner (vrai);
                        fin si;
                fin si;
          fin si;
    fin si;
    retourner (faux);
Fin


Fonction existe(var L: liste, var x: entier): Cellule
    var p : Cellule;
Debut
    p <-- L;
    tant que (p <> NULL) Faire
        si (p->d == x) alors
            retourner (p);
        fin si;
        p <-- p->suivant;
    Fin tant que
    retourner (p);
Fin

Fonction existeR(var L: liste, var x: entier): Cellule
Debut
    si (L == NULL) alors 
        retourner (Nil);
    sinon si (L->d == x) alors
                retourner (L);
          sinon
                retourner (existeR(L->suivant, x));
          fin si;
    fin si;
Fin


Fonction existeReel(var L: liste, var x: entier): Cellule
Debut
    si (L == NULL) alors 
        retourner (Nil);
    sinon si (x < L->d) alors
                retourner (Nil);
          sinon 
                p <-- kieme(L, taille(L));
                si (x > p->d) alors
                        retourner (Nil);
                sinon
                        p <-- L;
                        tant que (p <> NULL et p->d < x) Faire
                            p <-- p->suivant;
                        fin tant que;

                        si (p <> NULL et p->d == x) alors
                            retourner (p);
                        fin si;
                fin si;
          fin si;
    fin si;
    retourner (Nil);
Fin


Fonction compter (var L: liste, var x: entier): entier
    var p : Cellule;
    var cpt: entier
Debut
    p <-- L;
    cpt <-- 0;
    tant que (p <> NULL) Faire
        si (p->d == x) alors
            cpt <-- cpt + 1;
        fin si;
        p <-- p->suivant;
    Fin tant que
    retourner (cpt);
Fin

Fonction compterR (var L: liste, var x: entier): entier
Debut
    si (L == NULL) alors 
        retourner (0);
    sinon si (L->d == x) alors
                retourner (compterR(L->suivant, x) + 1);
          sinon
                retourner (compterR(L->suivant, x));
          fin si;
    fin si;
Fin
