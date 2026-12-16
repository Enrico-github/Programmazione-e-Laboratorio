#include <stdio.h>
#include <stdlib.h>
#include "listaCani.h"

int main(int argc, char *argv[])
{
    FILE *pf;
    Lista l;
    Record r;

    if (argc != 2)
    {
        printf("Errore inserimento argomenti da tastiera !!! \n");
        exit(1);
    }

    pf = fopen(argv[1], "rb");

    if (pf == NULL)
    {
        printf("ERRORE apertura %s \n", argv[1]);
        exit(2);
    }

    nuovaLista(&l);

    while (fread(&r, sizeof(Record), 1, pf) == 1)
    {
        aggiorna(&l, r);
    }

    stampa(l);

    return 0;
}   