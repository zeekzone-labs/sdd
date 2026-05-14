#include <stdio.h>
#include <stdlib.h>
#include "listedc.h"

int main(){
    ListeDC L = NULL;

    printf("========================================\n");
    printf("   TEST - Liste Doublement Chainee\n");
    printf("========================================\n\n");

    // Test 1 : Insertion au debut
    printf("--- Test 1 : Insertion au debut ---\n");
    insererDebutDC(&L, 10);
    insererDebutDC(&L, 20);
    insererDebutDC(&L, 30);
    printf("Apres insererDebutDC(10, 20, 30) :\n");
    parcourir_listDC(L);
    printf("Taille (iter) : %d\n", tailleDC_iter(L));
    printf("Taille (rec)  : %d\n\n", tailleDC_rec(L));

    // Test 2 : Insertion a la fin
    printf("--- Test 2 : Insertion a la fin ---\n");
    insererFinDC(&L, 5);
    insererFinDC(&L, 1);
    printf("Apres insererFinDC(5, 1) :\n");
    parcourir_listDC(L);
    printf("Taille : %d\n\n", tailleDC_iter(L));

    // Test 3 : Acces au kieme element
    printf("--- Test 3 : Acces au kieme element ---\n");
    CelluleDC c = kiemeDC(L, 3);
    if(c != NULL)
        printf("Element en position 3 : %d\n\n", c->d);

    // Test 4 : Verification des liens precedent
    printf("--- Test 4 : Verification liens precedent ---\n");
    CelluleDC p = L;
    int pos = 1;
    while(p != NULL){
        printf("Position %d : val=%d", pos, p->d);
        if(p->precedent != NULL)
            printf(", precedent=%d", p->precedent->d);
        else
            printf(", precedent=NULL");
        if(p->suivant != NULL)
            printf(", suivant=%d", p->suivant->d);
        else
            printf(", suivant=NULL");
        printf("\n");
        p = p->suivant;
        pos++;
    }
    printf("\n");

    // Test 5 : Insertion en position k
    printf("--- Test 5 : Insertion en position k ---\n");
    ajouter_kieme_posDC(&L, 2, 99);
    printf("Apres ajouter_kieme_posDC(pos=2, val=99) :\n");
    parcourir_listDC(L);
    printf("Taille : %d\n\n", tailleDC_iter(L));

    // Test 6 : Suppression au debut
    printf("--- Test 6 : Suppression au debut ---\n");
    supp_debutDC(&L);
    printf("Apres supp_debutDC :\n");
    parcourir_listDC(L);
    printf("Taille : %d\n\n", tailleDC_iter(L));

    // Test 7 : Suppression a la fin
    printf("--- Test 7 : Suppression a la fin ---\n");
    supp_finDC(&L);
    printf("Apres supp_finDC :\n");
    parcourir_listDC(L);
    printf("Taille : %d\n\n", tailleDC_iter(L));

    // Test 8 : Suppression en position k
    printf("--- Test 8 : Suppression en position k ---\n");
    supp_kieme_posDC(&L, 2);
    printf("Apres supp_kieme_posDC(pos=2) :\n");
    parcourir_listDC(L);
    printf("Taille : %d\n\n", tailleDC_iter(L));

    // Test 9 : Vider la liste
    printf("--- Test 9 : Vider la liste ---\n");
    while(tailleDC_iter(L) > 0){
        supp_debutDC(&L);
    }
    printf("Apres vidage complet, taille : %d\n", tailleDC_iter(L));

    printf("\n========================================\n");
    printf("   FIN DES TESTS - ListeDC\n");
    printf("========================================\n");

    return 0;
}
