typedef struct{
    char targa[8];
    float oreSosta;
}Record;

typedef struct{
    char targa[8];
    int accessi;
}Dato;

typedef struct Nodo{
    Dato dato;
    struct Nodo *next;
}Nodo;

typedef struct Nodo *Lista;

void nuovaLista(Lista *pl);

void aggiorna(Lista *pl, Record r);

void stampa(Lista l);