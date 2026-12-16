#include <stdio.h>
#include <stdlib.h>
#include "listaVeicoli.h"
#include <errno.h>  //indagare libreria

int main(int argc, char *argv[])
{
    Record r;
    Lista l;
    FILE *pf;
    if (argc != 2)
    {
        printf("errore, numero argomenti errato");
        exit(1);
    }
    pf = fopen(argv[1], "rb");
    if(pf == NULL)
    {
        printf("errore nell'apertura del file");
        exit(2);
    }
    nuovaLista(&l);
    //fread per binario fscanf per txt
    while(fread(&r,sizeof(Record),1,pf) == 1) //se ritorna 1 la lettura della riga avviene con successo, 0 invece se non ha letto
    {
        aggiorna(&l, r);
    }
    stampa(l);
    if(fclose(pf)!= 0)
    {
        printf("errore chiusura file");
        exit(3);
    }
    return 0;
}