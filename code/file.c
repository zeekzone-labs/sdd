#include <stdio.h>
#include <stdlib.h>
#include "file.h"

CelluleF creerCelluleF(int x){

    // Création de la CelluleF
    CelluleF F = (CelluleF) malloc(sizeof(celluleF));

    // Initialisation de la CelluleF
    F->d = x;
    F->suivant = NULL;

    return F;
}

void init(pFile F){
    if(F == NULL){
        F = (pFile) malloc(sizeof(file));
    }
    F->tete = NULL;
    F->queue = NULL;
}

int vide(pFile F){
    if(F == NULL){
        return 1;
    }else{
        if(F->queue == NULL){
            return 1;
        }else{
            return 0;
        }
    }
}

void enfiler(pFile F, int x){
    // cas list non vide
    CelluleF p = creerCelluleF(x);
    if(vide(F) == 1){
        F->tete = p;
        F->queue = p;
    }else{
        F->queue->suivant = p;
        F->queue = p;
    }
}

int defiler(pFile F){
    if(F == NULL){
        printf("Le File est vide");
    }else{
        CelluleF p = F;
        int x = p->d;

        if(F->tete == F->queue){
            init(F);
        }else{
            F->tete = p->suivant; 
        }

        free(p);
    }
}


int tete(File F){
    if(F == NULL){
        printf("Le File est vide");
    }else{
        return F->tete->d;
    }
}

int queue(File F){
    if(F == NULL){
        printf("Le File est vide");
    }else{
        return F->queue->d;
    }
}