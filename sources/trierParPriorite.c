#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "liste.h"

listeCl* trieParPrioriteDecroissant(listeCl* li) {
    int max,iCount,jCount,nElement = nombresClients(li);
    char* tmp = malloc(255 * sizeof(char));

   listeCl* t = li;

   // allocation tt simplement

   char** tabId = malloc(nElement * sizeof(char*));
   for (iCount = 0;iCount < nElement;iCount++) tabId[iCount] = malloc(255 * sizeof(char));

   char** tabNom = malloc(nElement * sizeof(char*));
   for (iCount = 0;iCount < nElement;iCount++) tabNom[iCount] = malloc(255 * sizeof(char));

   char** tabType = malloc(nElement * sizeof(char*));
   for (iCount = 0;iCount < nElement;iCount++) tabType[iCount] = malloc(255 * sizeof(char));

   int* tabPriorite = malloc(nElement* sizeof(int));

   for (iCount = 0;iCount < nElement;iCount++) {
        strcpy(tabId[iCount],t->infos.idClient);
        strcpy(tabNom[iCount],t->infos.nomEtPrenoms);
        strcpy(tabType[iCount],t->infos.typeClient);
        tabPriorite[iCount] = t->infos.priorite;

        t = t->suivant;
   }

    for (iCount = 0;iCount < nElement -1;iCount++) {
            max = iCount;
        for (jCount = iCount +1 ;jCount < nElement;jCount++) if (tabPriorite[jCount] > tabPriorite[max]) max  = jCount;
        if (max != iCount) {
            permuterEntier(&tabPriorite[iCount],&tabPriorite[max]);

            strcpy(tmp,tabId[iCount]);
            strcpy(tabId[iCount],tabId[max]);
            strcpy(tabId[max],tmp);

            strcpy(tmp,tabNom[iCount]);
            strcpy(tabNom[iCount],tabNom[max]);
            strcpy(tabNom[max],tmp);

            strcpy(tmp,tabType[iCount]);
            strcpy(tabType[iCount],tabType[max]);
            strcpy(tabType[max],tmp);
        }
    }

    li = NULL;
    int compteur = 1;

    for (iCount = 0;iCount < nElement;iCount++) {
        infosCl client;
        strcpy(client.idClient,tabId[iCount]);
        strcpy(client.nomEtPrenoms,tabNom[iCount]);
        strcpy(client.typeClient,tabType[iCount]);
        client.priorite = tabPriorite[iCount];
        client.numeroClient = compteur;
        compteur++;

        li = ajouterFin(li,client);

    }
    return li;
}

void permuterEntier(int* A,int* B) {
    int tmp;
    tmp = *A;
    *A = *B;
    *B = tmp;
}
