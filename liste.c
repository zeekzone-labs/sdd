#include <stdio.h>
#include <stdlib.h>
#include "liste.h"

Cellule creerCellule(int donnee, Cellule suivant){

    // Création de la cellule
    Cellule c = (Cellule) malloc(sizeof(Cellule));

    // Initialisation de la cellule
    c->donnee = donnee;
    c->suivant = suivant;

    return c;
}

void indererDebut(Cellule *liste, int donnee){
    if(*liste == NULL){
        // cas list vide
        *liste = creerCellule(donnee, NULL);
    }else{
        // cas list non vide
        Cellule c = creerCellule(donnee, *liste);
        *liste = c;
    }
}
