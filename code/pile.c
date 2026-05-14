#include <stdio.h>
#include <stdlib.h>
#include "pile.h"

CelluleP creerCelluleP(int x){

    // Création de la CelluleP
    CelluleP p = (CelluleP) malloc(sizeof(celluleP));

    // Initialisation de la CelluleP
    p->d = x;
    p->suivant = NULL;

    return p;
}

void initP(Pile *P){
    *P = NULL;
}

int videP(Pile P){
    if(P == NULL){
        return 1;
    }else{
        return 0;
    }
}

void raz(Pile *P){
    if(!videP(*P)){
        CelluleP p = *P;
        while(p != NULL){
            CelluleP temp = p;
            p = p->suivant;
            free(temp);
        }
        *P = NULL;
    }
 }

int tailleP_iter(Pile P){
    int n = 0;
    CelluleP p = P;
    while(p != NULL){
        n++;
        p = p->suivant;
    }
    return n;
}

int tailleP_rec(Pile P){
    if(P == NULL){
        return 0;
    }else{
        return 1 + tailleP_rec(P->suivant);
    }
}

void parcourir_pile(Pile P){
    CelluleP p = P;
    while(p != NULL){
        printf("%d \n", p->d);
        p = p->suivant;
    }
}

void empiler(Pile *P, int x){
    CelluleP q = creerCelluleP(x);
    q->suivant = *P;
    *P = q;
}

int depiler(Pile *P){
    if(*P == NULL){
        printf("La pile est vide");
        return -1;
    }else{
        CelluleP q = *P;
        int x = q->d;
        *P = q->suivant;
        free(q);
        return x;
    }
}

int sommet(Pile P){
    if(P == NULL){
        printf("La pile est vide");
        return -1;
    }else{
        return P->d;
    }
}