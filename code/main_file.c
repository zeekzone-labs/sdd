#include <stdio.h>
#include <stdlib.h>
#include "file.h"

int main(){
    // Allocation de la structure file
    file f;
    pFile F = &f;
    init(F);

    printf("========================================\n");
    printf("   TEST - File (Queue)\n");
    printf("========================================\n\n");

    // Test 1 : File vide
    printf("--- Test 1 : File vide ---\n");
    printf("vide : %d (attendu: 1)\n\n", vide(F));

    // Test 2 : Enfiler des elements
    printf("--- Test 2 : Enfiler ---\n");
    enfiler(F, 10);
    enfiler(F, 20);
    enfiler(F, 30);
    enfiler(F, 40);
    printf("Apres enfiler(10, 20, 30, 40)\n");
    printf("vide : %d (attendu: 0)\n", vide(F));
    printf("Tete  : %d (attendu: 10)\n", teteF(F));
    printf("Queue : %d (attendu: 40)\n\n", queueF(F));

    // Test 3 : Defiler
    printf("--- Test 3 : Defiler ---\n");
    int val = defiler(F);
    printf("Defile : %d (attendu: 10)\n", val);
    printf("Nouvelle tete : %d (attendu: 20)\n", teteF(F));
    printf("Queue : %d (attendu: 40)\n\n", queueF(F));

    // Test 4 : Defiler tout
    printf("--- Test 4 : Defiler tout ---\n");
    while(!vide(F)){
        printf("Defile : %d\n", defiler(F));
    }
    printf("vide apres vidage : %d (attendu: 1)\n\n", vide(F));

    // Test 5 : Enfiler apres vidage
    printf("--- Test 5 : Enfiler apres vidage ---\n");
    enfiler(F, 100);
    enfiler(F, 200);
    printf("Tete  : %d (attendu: 100)\n", teteF(F));
    printf("Queue : %d (attendu: 200)\n", queueF(F));

    // Nettoyage
    while(!vide(F)){
        defiler(F);
    }
    printf("Nettoyage final, vide : %d (attendu: 1)\n", vide(F));

    printf("\n========================================\n");
    printf("   FIN DES TESTS - File\n");
    printf("========================================\n");

    return 0;
}
