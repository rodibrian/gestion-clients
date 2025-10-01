#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "liste.h"

int nEnregistrement = 0;

listeCl* ajouterInfos(listeCl* liste) {

    char* tmp = malloc(255* sizeof(char));

    int numero = nombresClients(liste) + 1;

    infosCl tmpStruct;

    tmpStruct.numeroClient = numero;

    strcpy(tmpStruct.idClient,genererID(nEnregistrement+1));

    styleText("AJOUTER UN CLIENT DANS LA LISTE D'ATTENTE");
    printf(" > Ajout du client numero %d \n\n",numero);

    getchar();
    printf("\n > Entrer le nomEtPrenoms : ");
    tmp = gets(tmp);
    strcpy(tmpStruct.nomEtPrenoms,tmp);

    int count = 1,verifiE = 0;

    while (verifiE == 0) {
        if (count == 1) printf("\n > Entrer le type du client (Ordinaire/Privilegier) : ");
        else printf("  ERREUR : Type non valide ! Entrer Ordinaire ou Privilegier \n\n > Retapez le typeCl ient (Ordinaire/) : ");
        tmp = gets(tmp);
        count++;
        if (strcmp(tmp,"O") == 0 || strcmp(tmp,"o") == 0 || strcmp(tmp,"Ordinaire") == 0 || strcmp(tmp,"ordinaire") == 0 ) {
                verifiE = 1;
                strcpy(tmp,"ORDINAIRE");
        }
        else if (strcmp(tmp,"P") == 0 || strcmp(tmp,"p") == 0 || strcmp(tmp,"privilegier") == 0 || strcmp(tmp,"Privilegier") == 0) {
            verifiE = 1;
            strcpy(tmp,"PRIVILEGIER");
        }
    }
    strcpy(tmpStruct.typeClient,tmp);

    tmpStruct.priorite = genererPriorite(tmp[0],1);



    liste = ajouterFin(liste,tmpStruct);

    printf("\n >> Le client a ete ajoutE avec succes\n\n");

    FILE* fichier = fopen("fichier.save","a+");

    fprintf(fichier," - Ajout du client %s de type %s\n",tmpStruct.nomEtPrenoms,tmpStruct.typeClient);
    fclose(fichier);

    liste =misAJour(liste);

    nEnregistrement++;

    return liste;
}

listeCl* ajouterDebut(listeCl* li,infosCl iCl) {
    listeCl* element = malloc(sizeof(listeCl));
    element->infos = iCl;

    if (li != NULL) element->suivant = li;
    else {
            element->suivant = NULL;
            li = element;
    }
    return element;
}

listeCl* ajouterFin(listeCl* li,infosCl iCl) {

    listeCl* element = malloc(sizeof(listeCl));
    element->infos = iCl;
    element->suivant = NULL;

    if (li == NULL) return element;
    else {
        listeCl* tmp = li;
    while (tmp->suivant != NULL) tmp = tmp->suivant;
    tmp->suivant = element;

    return li;
    }

}

int nombreDEnregistrement() {
    return nEnregistrement;
}
