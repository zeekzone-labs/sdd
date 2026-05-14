Procedure insert_croissant (var L: liste, var x: entier)
    var p, c, pred: Cellule;
Debut
    p <-- creerCellule(x);
    si (L == NULL) alors 
        L <-- p;
    sinon si (x <= L->d) alors
            p->suivant <-- L;
            L <-- p;
          sinon 
            pred <-- L;
            c <-- L;
            tant que (c <> NULL et c->d < x) Faire
                pred <-- c;
                c <-- c->suivant;
            Fin tant que;
            p->suivant <-- c;
            pred->suivant <-- p;
            
          fin si;
    fin si;
Fin

Procedure insert_croissant_R (var L: liste, var x: entier)
    var p: Cellule;
Debut
    si (L == NULL) alors 
        L <-- creerCellule(x);
    sinon si (L->suivant <> NULL et L->suivant->d > x) alors
            p <-- creerCellule(x)
            p->suivant <-- L->suivant;
            L->suivant <-- p;
          sinon 
            insert_croissant_R(L->suivant, x);
          fin si;
    fin si;
Fin

