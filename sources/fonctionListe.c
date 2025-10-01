#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "liste.h"

int genererPriorite(char type,int tps) {
    int res = 0;
    if (type == 'P') res = 20;
    else if (type == 'O') res = 5;
    res += tps + Pr;
    Pr--;
    return res;
}

int nombresClients(listeCl* li) {
    if (li == NULL) return 0;
    else {
        int n = 0;
        while (li != NULL) {
            li = li ->suivant;
            n++;
        }
        return n;
    }
}


char* genererID(int numEnregistrement) {
    char prefixe[8];// = malloc(8 * sizeof(char));
    char numChar[3]; //= malloc(3 * sizeof(char));

    itoa(numEnregistrement,numChar,10);
    strcpy(prefixe,"Cl-");

    if (numEnregistrement < 10) strcat(prefixe,"00");
    else if (numEnregistrement >= 10 && numEnregistrement < 100) strcat(prefixe,"0");

    strcat(prefixe,numChar);

    char* tmp = malloc(8*sizeof(char));
    strcpy(tmp,prefixe);
    return tmp;

}

listeCl* trieParPrioriteDecroissant(listeCl* li) {
    int iCount,jCount,nElement = nombresClients(li);
    listeCl* t = li;

    for (iCount = 0;iCount < nElement;iCount++) {
            listeCl* u = t;
        for (jCount = iCount;jCount<nElement;jCount++) {
            if (t->infos.priorite < u->infos.priorite) {
                char* tmp = malloc(sizeof(char));
                permuterEntier(&t->infos.priorite,&u->infos.priorite);

                strcpy(tmp,t->infos.idClient);
                strcpy(t->infos.idClient,u->infos.idClient);
                strcpy(u->infos.idClient,tmp);

                strcpy(tmp,t->infos.nomEtPrenoms);
                strcpy(t->infos.nomEtPrenoms,u->infos.nomEtPrenoms);
                strcpy(u->infos.nomEtPrenoms,tmp);

                strcpy(tmp,t->infos.typeClient);
                strcpy(t->infos.typeClient,u->infos.typeClient);
                strcpy(u->infos.typeClient,tmp);

            }
            u = u->suivant;
        }
        t = t->suivant;
    }
    return li;
}

void permuterEntier(int* A,int* B) {
    int tmp;
    tmp = *A;
    *A = *B;
    *B = tmp;
}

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
