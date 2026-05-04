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


#endif