#include <stdio.h>
#include <stdlib.h>
#include "liste.h"

int main(){
    Liste L = NULL;

    printf("========================================\n");
    printf("   TEST - Liste Simplement Chainee\n");
    printf("========================================\n\n");

    // Test 1 : Insertion au debut
    printf("--- Test 1 : Insertion au debut ---\n");
    insererDebut(&L, 10);
    insererDebut(&L, 20);
    insererDebut(&L, 30);
    printf("Apres insererDebut(10, 20, 30) : ");
    parcourir_list(L);
    printf("Taille (iter) : %d\n", taille_iter(L));
    printf("Taille (rec)  : %d\n\n", taille_rec(L));

    // Test 2 : Insertion a la fin
    printf("--- Test 2 : Insertion a la fin ---\n");
    insertFin(&L, 5);
    insertFin(&L, 1);
    printf("Apres insertFin(5, 1) : ");
    parcourir_list(L);
    printf("Taille : %d\n\n", taille_iter(L));

    // Test 3 : Acces au kieme element
    printf("--- Test 3 : Acces au kieme element ---\n");
    Cellule c = kieme(L, 3);
    if(c != NULL)
        printf("Element en position 3 : %d\n\n", c->d);

    // Test 4 : Insertion en position k
    printf("--- Test 4 : Insertion en position k ---\n");
    ajouter_kieme_pos(&L, 2, 99);
    printf("Apres ajouter_kieme_pos(pos=2, val=99) : ");
    parcourir_list(L);
    printf("Taille : %d\n\n", taille_iter(L));

    // Test 5 : Suppression au debut
    printf("--- Test 5 : Suppression au debut ---\n");
    supp_debut(&L);
    printf("Apres supp_debut : ");
    parcourir_list(L);
    printf("Taille : %d\n\n", taille_iter(L));

    // Test 6 : Suppression a la fin
    printf("--- Test 6 : Suppression a la fin ---\n");
    supp_fin(&L);
    printf("Apres supp_fin : ");
    parcourir_list(L);
    printf("Taille : %d\n\n", taille_iter(L));

    // Test 7 : Suppression en position k
    printf("--- Test 7 : Suppression en position k ---\n");
    supp_kieme_pos(&L, 2);
    printf("Apres supp_kieme_pos(pos=2) : ");
    parcourir_list(L);
    printf("Taille : %d\n\n", taille_iter(L));

    // Test 8 : Vider la liste completement
    printf("--- Test 8 : Vider la liste ---\n");
    while(taille_iter(L) > 0){
        supp_debut(&L);
    }
    printf("Apres vidage complet, taille : %d\n", taille_iter(L));

    printf("\n========================================\n");
    printf("   FIN DES TESTS - Liste\n");
    printf("========================================\n");

    return 0;
}
