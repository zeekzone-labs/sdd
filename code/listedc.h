#ifndef LISTEDC_H
#define LISTEDC_H

// Creation la structurre de donnée CelluleDC
typedef struct celDC{
    int d; // generique, depend du besoin/exercice
    struct celDC *suivant;
    struct celDC *precedent;
}celluleDC;

// Création de type CelluleDC comme pointeur
typedef celluleDC* CelluleDC;
typedef celluleDC* ListeDC;

// Prototypes
CelluleDC creerCelluleDC(int x);
int tailleDC_iter(ListeDC L);
int tailleDC_rec(ListeDC L);
void parcourir_listDC(ListeDC L);
void insererDebutDC(ListeDC *L, int x);
CelluleDC kiemeDC(CelluleDC L, int k);
void insererFinDC(ListeDC *L, int x);
void ajouter_kieme_posDC(ListeDC *L, int k, int x);
void supp_debutDC(ListeDC *L);
void supp_finDC(ListeDC *L);
void supp_kieme_posDC(ListeDC *L, int k);

#endif