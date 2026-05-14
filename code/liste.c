#include <stdio.h>
#include <stdlib.h>
#include "liste.h"

Cellule creerCellule(int x){

    // Création de la cellule
    Cellule p = (Cellule) malloc(sizeof(cellule));

    // Initialisation de la cellule
    p->d = x;
    p->suivant = NULL;

    return p;
}

int taille_iter(Cellule liste){
    int n = 0;
    Cellule p = liste;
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
    Cellule p = L;
    while(p != NULL){
        printf("%d \n", p->d);
        p = p->suivant;
    }
}

void insererDebut(Liste *L, int x){
    // cas list non vide
    Cellule p = creerCellule(x);
    p->suivant = L;
    L = p;
}

Cellule kieme(Liste L, int k){
    int cpt = k;
    Cellule p = L;
    while(p != NULL && cpt != 1){
        cpt--;
        p = p->suivant;
    }
    return p;
}

void insertFin(Liste *L, int x){
    if(*L == NULL){
        insererDebut(L, x);
    }else{
        Cellule p, q;
        int n;
        p = creerCellule(x);
        n = taille_iter(*L);
        q = kieme(*L, n);
        q->suivant = p;
    } 
}

void ajouter_kieme_pos(Liste *L, int k, int x){
    int n = taille_iter(*L);
    if(k<1 || k>n+1){
        printf("K doit etre compris entre 1 et %d", n+1);
    }else if (k==1){
        insererDebut(L, x);
    }else if (k==n+1){
        insertFin(L, x);
    }else{
        Cellule p, q;
        p = creerCellule(x);
        q = kieme(*L, k-1);
        p->suivant = q->suivant;
        q->suivant = p;
    }
}


void supp_debut(Liste *L){
    if(*L == NULL){
        printf("La liste est vide");
    }else{
        Cellule p = *L;
        *L = p->suivant;
        free(p);
    }
}

void supp_fin(Liste *L){
    if(*L == NULL){
        printf("La liste est vide");
    }else if(taille_iter(*L) == 1){
        supp_debut(L);
    }else{
        Cellule p, q;
        int n = taille_iter(*L);

        p = kieme(*L, n-1);
        q = p->suivant;
        p->suivant = NULL;
        free(q);
    }
}

void supp_kieme_pos(Liste *L, int k){
    int n = taille_iter(*L);
    if(k<1 || k>n){
        printf("K doit etre compris entre 1 et %d", n);
    }else if (k==1){
        supp_debut(L);
    }else if (k==n){
        supp_fin(L);
    }else{
        Cellule p, q;
        p = kieme(*L, k-1);
        q = p->suivant;
        p->suivant = q->suivant;
        free(q);
    }
}
