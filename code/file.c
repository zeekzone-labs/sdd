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
        F = (pFile)malloc(sizeof(file));
    }
    F->tete = NULL;
    F->queue = NULL;
}

int vide(pFile F){
    if(F == NULL){
        return 1;
    }else{
        if(F->tete == NULL){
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
    if(vide(F)){
        printf("La File est vide");
        exit(-1);
    }else{
        CelluleF p = F->tete;
        int x = p->d;

        if(F->tete == F->queue){
            F->tete = NULL;
            F->queue = NULL;
        }else{
            F->tete = p->suivant; 
        }

        free(p);
        return x;
    }
}


int teteF(pFile F){
    if(vide(F)){
        printf("La File est vide");
        exit(-1);
    }else{
        return F->tete->d;
    }
}

int queueF(pFile F){
    if(vide(F)){
        printf("La File est vide");
        exit(-1);
    }else{
        return F->queue->d;
    }
}