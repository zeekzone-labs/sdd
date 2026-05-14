#include <stdio.h>
#include <stdlib.h>
#include "pile.h"

int main(){
    Pile P = NULL;

    printf("========================================\n");
    printf("   TEST - Pile (Stack)\n");
    printf("========================================\n\n");

    // Test 1 : Pile vide
    printf("--- Test 1 : Pile vide ---\n");
    printf("videP : %d (attendu: 1)\n\n", videP(P));

    // Test 2 : Empiler des elements
    printf("--- Test 2 : Empiler ---\n");
    empiler(&P, 10);
    empiler(&P, 20);
    empiler(&P, 30);
    empiler(&P, 40);
    printf("Apres empiler(10, 20, 30, 40) :\n");
    parcourir_pile(P);
    printf("Taille (iter) : %d\n", tailleP_iter(P));
    printf("Taille (rec)  : %d\n", tailleP_rec(P));
    printf("videP : %d (attendu: 0)\n\n", videP(P));

    // Test 3 : Sommet
    printf("--- Test 3 : Sommet ---\n");
    printf("Sommet : %d (attendu: 40)\n\n", sommet(P));

    // Test 4 : Depiler
    printf("--- Test 4 : Depiler ---\n");
    int val = depiler(&P);
    printf("Depile : %d (attendu: 40)\n", val);
    printf("Nouveau sommet : %d (attendu: 30)\n", sommet(P));
    printf("Taille : %d (attendu: 3)\n\n", tailleP_iter(P));

    // Test 5 : Depiler tout
    printf("--- Test 5 : Depiler tout ---\n");
    while(!videP(P)){
        printf("Depile : %d\n", depiler(&P));
    }
    printf("Taille apres vidage : %d (attendu: 0)\n", tailleP_iter(P));
    printf("videP : %d (attendu: 1)\n\n", videP(P));

    // Test 6 : RAZ
    printf("--- Test 6 : RAZ ---\n");
    empiler(&P, 100);
    empiler(&P, 200);
    empiler(&P, 300);
    printf("Avant raz, taille : %d\n", tailleP_iter(P));
    raz(&P);
    printf("Apres raz, taille : %d (attendu: 0)\n", tailleP_iter(P));
    printf("videP : %d (attendu: 1)\n", videP(P));

    printf("\n========================================\n");
    printf("   FIN DES TESTS - Pile\n");
    printf("========================================\n");

    return 0;
}
