#include <stdio.h>
#include <stdlib.h>
#include "pile.h"

CelluleP creerCelluleP(int x){

    // Création de la CelluleP
    CelluleP p = (CelluleP) malloc(sizeof(CelluleP));

    // Initialisation de la CelluleP
    p->d = x;
    p->precedent = NULL;

    return p;
}

void initP(Pile P){
    P = NULL;
}

int videP(Pile P){
    if(P == NULL){
        return 1;
    }else{
        return 0;
    }
}

void raz(Pile P){
    if(!videP(P)){
        CelluleP p = P;
        while(p != NULL){
            p = p->precedent;
            free(P);
            P = p;
        }
    }
 }

int taille_iter(CelluleP liste){
    int n = 0;
    CelluleP p = liste;
    while(p != NULL){
        n++;
        p = p->suivant;
    }
    return n;
}

int taille_rec(Liste L){
    if(L == NULL){
        return 0;
    }else{
        return 1 + taille_rec(L->suivant);
    }
}

void parcourir_list(Liste L){
    Cellue p = L;
    while(p != NULL){
        printf("%d \n", p->d);
        p = p->suivant;
    }
}

void empiler(Pile P, int x){
    // cas list non vide
    CelluleP q = creerCelluleP(x);
    p->precedent = P;
    P = q;
}

int depiler(Pile P){
    if(P == NULL){
        printf("La pile est vide");
    }else{
        CelluleP q = P;
        int x = q->d;
        P = q->precedent;
        free(q);
        return x;
    }
}

int sommet(Pile P){
    if(P == NULL){
        printf("La pile est vide");
    }else{
        return P->d;
    }
}