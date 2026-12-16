#include <stdio.h>
#include <stdlib.h>
#include "listaCani.h"

void nuovaLista(Lista *pl)
{
    *pl = NULL;
}

void insTesta(Lista *pl, Dato d)
{
    Nodo *aux = malloc(sizeof(Nodo));
    if (aux == NULL)
    {
        exit(100);
    }
    aux->dato = d;
    aux->next = *pl;
    *pl = aux;
}

void aggiorna(Lista *pl, Record r)
{
    while (*pl != NULL && (*pl)->dato.nChip != r.nChip)
    {
        pl = &(*pl)->next;
    }

    if (*pl == NULL)
    {
        Dato d;
        d.nChip = r.nChip;
        if (r.tipoVaccino == 'C')
        {
            d.flag[0] = 1;
        }
        else if (r.tipoVaccino == 'E')
        {
            d.flag[1] = 1;
        }
        else if (r.tipoVaccino == 'P')
        {
            d.flag[2] = 1;
        }

        insTesta(pl, d);
    }
    if (r.tipoVaccino == 'C')
    {
        (*pl)->dato.flag[0] = 1;
    }
    else if (r.tipoVaccino == 'E')
    {
        (*pl)->dato.flag[1] = 1;
    }
    else if (r.tipoVaccino == 'P')
    {
        (*pl)->dato.flag[2] = 1;
    }
}

void stampa(Lista l)
{
    while (l != NULL)
    {
        char vaccino[3][15] = {"Cimurro", "Epatite", "Parvovirosi"};
        int tipoVaccino[3] = {0, 0, 0};
        if (l->dato.flag[0] == 1)
        {
            tipoVaccino[0] = 1;
        }
        if (l->dato.flag[1] == 1)
        {
            tipoVaccino[1] = 1;
        }
        if (l->dato.flag[2] == 1)
        {
            tipoVaccino[2] = 1;
        }

        printf("%d:  ", l->dato.nChip);

        for (int i = 0; i < 3; i++)
        {
            if (tipoVaccino[i] == 0)
            {
                printf("%s  ", vaccino[i]);
            }
        }
        printf("\n");

        l = l->next;
    }
}