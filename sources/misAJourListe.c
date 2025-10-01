#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "liste.h"

listeCl* misAJour(listeCl* li) {
    int iCount = 1;
    listeCl* tmp =li;
    while (tmp != NULL) {
        tmp->infos.numeroClient = iCount;
        tmp = tmp->suivant;
        iCount++;
    }
    li =trieParPrioriteDecroissant(li);
    return li;
}
