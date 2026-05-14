#ifndef FILE_H
#define FILE_H

// Creation la structurre de donnée cellule
typedef struct celF{
    int d; // generique, depend du besoin/exercice
    struct celF *suivant;
}celluleF;

// Création de type Cellule comme pointeur
typedef celluleF* CelluleF;

typedef struct fil{
    CelluleF tete;
    CelluleF queue;
} file;

typedef file* pFile;

// Prototypes
CelluleF creerCelluleF(int x);
void init(pFile F);
int vide(pFile F);
void enfiler(pFile F, int x);
int defiler(pFile F);
int teteF(pFile F);
int queueF(pFile F);

#endif