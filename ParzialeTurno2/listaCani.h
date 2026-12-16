typedef struct
{
    int nChip;
    char tipoVaccino; // C->cimurro, E->epatite, P->parvovirosi
} Record;

typedef struct
{
    int nChip;
    int flag[3];
} Dato;

typedef struct Nodo
{
    Dato dato;
    struct Nodo *next;
} Nodo;

typedef struct Nodo *Lista;

void nuovaLista(Lista *pl);
void aggiorna(Lista *pl, Record r);
void stampa(Lista l);