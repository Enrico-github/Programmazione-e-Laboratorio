#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "listaVeicoli.h"

void nuovaLista(Lista *pl)
{
    *pl = NULL;
}

void insTesta(Lista *pl, Dato d)
{
    Nodo *aux = malloc(sizeof(Nodo));
    if (aux == NULL)
        exit(100);

    aux->dato = d;
    aux->next = *pl;
    *pl = aux;
}

void aggiorna(Lista *pl, Record r)
{
    while (*pl != NULL && strcmp((*pl)->dato.targa, r.targa) != 0)
        pl = &(*pl)->next;

    if (*pl == NULL)
    {
        Dato d;
        strcpy(d.targa, r.targa);
        d.accessi = 0;
        insTesta(pl, d);
    }

    (*pl)->dato.accessi++;
}

void stampa(Lista l)
{
    while (l != NULL)
    {
        float prezzo = 0.0;
        if (l->dato.accessi <= 5)
        {
            prezzo = (float)l->dato.accessi * 2.0;
        }
        else if (l->dato.accessi <= 10)
        {
            prezzo = ((float)5 * 2.0) + (((float)l->dato.accessi - 5) * 1.9);
        }
        else
        {
            prezzo = ((float)5 * 2.0) + ((float)5 * 1.9) + (((float)l->dato.accessi - 10) * 1.8);
        }
        printf("%s: accessi: %d prezzo: %.2f\n",l->dato.targa,l->dato.accessi,prezzo);

        l = l->next;
    }
}