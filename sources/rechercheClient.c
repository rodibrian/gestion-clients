#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "liste.h"

void recherche(listeCl* li) {
    styleText(" RECHERCHE CLIENT");
    printf(" > Entrer l'ID du client a cherche : ");
    char* idC = malloc(255*sizeof(char));
    scanf("%s",idC);
    rechercheClient(li,idC);
}
int rechercheClient(listeCl* li,char* idClient) {
    int trouvE = 0;
    int count = 1;
    while (li != NULL && trouvE == 0) {
        if (strcmp(idClient,li->infos.idClient) == 0) {
            printf("\n\n >> INFORMATION CLIENT TROUVEE\n\n");
            printf("  - Numero de liste : %d\n\n",li->infos.numeroClient);
            printf("  - Numero d'identification : %s\n\n",li->infos.idClient);
            printf("  - Nom et prenoms : %s\n\n",li->infos.nomEtPrenoms);
            printf("  - Priviliege recu : %s\n\n",li->infos.typeClient);
            printf("  - Priorite du client : %d\n\n",li->infos.priorite);
            trouvE = 1;
        }
        count++;
        li = li->suivant;
    }
    if (trouvE == 0) printf("\n\n >> AUCUN CLIENT APPARENANT A %s\n\n",idClient);
    return count;
}

int idExiste(listeCl* li,char* idC) {
    int existe = 0;
    while (li!=NULL && existe == 0) {
        if (strcmp(idC,li->infos.idClient) == 0) existe = 1;
        li = li->suivant;
    }
    return existe;
}

int numeroClient(listeCl* li,char* idC) {
    int count = 1,pos = 0;
    while (li != NULL) {
        if (strcmp(idC,li->infos.idClient) == 0) pos = count;
        count++;
        li = li->suivant;
    }
    return pos;
}


char* getNomByID(listeCl* li,char* idC) {
    listeCl* tmp = li;
    int trouvE = 0;
    char* nom = malloc(255 * sizeof(char));
    while (tmp != NULL && trouvE == 0) {
        if (strcmp(idC,tmp->infos.idClient) == 0) {
                trouvE = 1;
                strcpy(nom,tmp->infos.nomEtPrenoms);
        }
        tmp = tmp->suivant;
    }
    return nom;
}


char* getIDByNumero(listeCl* li,int numero) {
    char* idC = malloc(255 * sizeof(char));
    int iCount;
    listeCl* tmp = li;
    for (iCount = 1;iCount < numero;iCount++) tmp = tmp->suivant;
    strcpy(idC,tmp->infos.idClient);
    return idC;
 }
