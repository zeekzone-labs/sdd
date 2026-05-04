#ifndef LISTE_H
#define LISTE_H

// Creation la structurre de donnée cellule
typedef struct cel{
    int d; // generique, depend du besoin/exercice
    struct cel *suivant;
}cellule;

// Création de type Cellule comme pointeur
typedef cellule* Cellule;
typedef cellule* Liste;

// Prototypes


#endif