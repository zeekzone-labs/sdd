#include <stdio.h>
#include <stdlib.h>
#include "listedc.h"

CelluleDC creerCelluleDC(int x){

    // Création de la CelluleDC
    CelluleDC p = (CelluleDC) malloc(sizeof(celluleDC));

    // Initialisation de la CelluleDC
    p->d = x;
    p->suivant = NULL;
    p->precedent = NULL;

    return p;
}


int tailleDC_iter(ListeDC L){
    int n = 0;
    CelluleDC p = L;
    while(p != NULL){
        n++;
        p = p->suivant;
    }
    return n;
}

int tailleDC_rec(ListeDC L){
    if(L == NULL){
        return 0;
    }else{
        return 1 + tailleDC_rec(L->suivant);
    }
}

void parcourir_listDC(ListeDC L){
    CelluleDC p = L;
    while(p != NULL){
        printf("%d \n", p->d);
        p = p->suivant;
    }
}

void insererDebutDC(ListeDC *L, int x){
    // cas list non vide
    CelluleDC p = creerCelluleDC(x);
    if(*L == NULL){
        *L = p;
    }else{
        p->suivant = *L;
        (*L)->precedent = p;
        *L = p;
    }
}

CelluleDC kiemeDC(CelluleDC L, int k){
    if(k == 1){
        return L;
    }else{
        int cpt = 1;
        CelluleDC p = L;
        while(p != NULL && cpt < k){
            cpt++;
            p = p->suivant;
        }
        return p;
    }
}

void insererFinDC(ListeDC *L, int x){
    CelluleDC p, q;
    p = creerCelluleDC(x);
    if(*L == NULL){
        *L = p;
    }else{
        int n;
        n = tailleDC_iter(*L);
        q = kiemeDC(*L, n);
        q->suivant = p;
        p->precedent = q;
    } 
}

void ajouter_kieme_posDC(ListeDC *L, int k, int x){
    int n = tailleDC_iter(*L);
    if(k < 1 || k > n+1){
        printf("K doit etre compris entre 1 et %d", n+1);
    }else if (k == 1){
        insererDebutDC(L, x);
    }else if (k == n+1){
        insererFinDC(L, x);
    }else{
        CelluleDC p, q;

        p = creerCelluleDC(x);
        q = kiemeDC(*L, k-1);

        p->suivant = q->suivant;
        p->precedent = q;
        q->suivant->precedent = p;
        q->suivant = p;
    }
}


void supp_debutDC(ListeDC *L){
    if(*L == NULL){
        printf("La liste est vide");
    }else{
        CelluleDC p = *L;

        if(tailleDC_iter(*L) == 1){
            *L = NULL;
        }else{
            *L = (*L)->suivant;
            (*L)->precedent = NULL;
        }

        free(p);
    }
}

void supp_finDC(ListeDC *L){

    if(*L == NULL){
        printf("La liste est vide");
    }else if(tailleDC_iter(*L) == 1){
        supp_debutDC(L);
    }else{
        CelluleDC p, q;
        int n = tailleDC_iter(*L);

        p = kiemeDC(*L, n-1);
        q = p->suivant;
        p->suivant = NULL;
        free(q);
    }
}

void supp_kieme_posDC(ListeDC *L, int k){
    int n = tailleDC_iter(*L);
    if(k<1 || k>n){
        printf("K doit etre compris entre 1 et %d", n);
    }else if (k==1){
        supp_debutDC(L);
    }else if (k==n){
        supp_finDC(L);
    }else{
        CelluleDC p, q;
        p = kiemeDC(*L, k-1);
        
        q = p->suivant;
        q->suivant->precedent = p;
        p->suivant = q->suivant;
        free(q);
    }
}
