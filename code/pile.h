#ifndef PILE_H
#define PILE_H

// Creation la structurre de donnée cellule
typedef struct celP{
    int d; // generique, depend du besoin/exercice
    struct celP *suivant;
}celluleP;

// Création de type Cellule comme pointeur
typedef celluleP* CelluleP;
typedef celluleP* Pile;

// Prototypes
CelluleP creerCelluleP(int x);
void initP(Pile *P);
int videP(Pile P);
void raz(Pile *P);
int tailleP_iter(Pile P);
int tailleP_rec(Pile P);
void parcourir_pile(Pile P);
void empiler(Pile *P, int x);
int depiler(Pile *P);
int sommet(Pile P);

#endif