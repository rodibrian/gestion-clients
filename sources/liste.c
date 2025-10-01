#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "liste.h"

int Pr = 10;

listeCl* listeServies = NULL;

char* genererID(int numEnregistrement) {
    char prefixe[8];
    char numChar[3];

    itoa(numEnregistrement,numChar,10);
    strcpy(prefixe,"Cl-");

    if (numEnregistrement < 10) strcat(prefixe,"00");
    else if (numEnregistrement >= 10 && numEnregistrement < 100) strcat(prefixe,"0");

    strcat(prefixe,numChar);

    char* tmp = malloc(8*sizeof(char));
    strcpy(tmp,prefixe);
    return tmp;

}

void principal() {

 remove("fichier.save");

 listeCl* monListe = NULL;

 monListe = menu(monListe);

}

int genererPriorite(char type,int tps) {
    int res = 0;
    if (type == 'P') res = 120;
    else if (type == 'O') res = 100;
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


void styleText(const char* str) {
    int length = strlen(str);
    char tmp[length];
    int iCount;
    for (iCount = 0;iCount<length;iCount++) tmp[iCount] = '-';
    printf("\n %s \n %s\n %s\n\n",tmp,str,tmp);
}

listeCl* menu(listeCl* li) {
    styleText("TRAITEMENT D'ATTENTE DES CLIENTS");
    printf(" 1) AJOUTER CLIENT DANS LA LISTE D'ATTENTE\n\n");
    printf(" 2) SUPPRIMER CLIENT DE LA LISTE D'ATTENTE\n\n");
    printf(" 3) CONSULTER LA LISTE D'ATTENTE CLIENT\n\n");
    printf(" 4) SERVIR LES CLIENTS DE LA LISTE D'ATTENTE\n\n");
    printf(" 5) CONSULTER LA LISTE DES CLIENTS SERVIES\n\n");
    printf(" 6) RECHERCHER INFORMATION CLIENT\n\n");
    printf(" 7) CONSULTER LA LISTE DES OPERATIONS CLIENTS\n\n");
    printf(" 8) QUITTER LE PROGRAMME\n\n\n");
    printf("  > ENTRER VOTRE CHOIX : ");

    li = misAJour(li);

    int iChoix;
    scanf("%d",&iChoix);

    system("CLS");

    switch (iChoix) {
        case (1) : li = ajouterInfos(li);
        break;
        case (2) : li = supprimer(li);
        break;
        case (3) : afficheListe(li);
        break;
        case (4) : li = ServirClient(li);
        break;
        case (5) : func_afficheServies(li);
        break;
        case (6) : recherche(li);
        break;
        case (7) :  listeTransactionClients(li);
        break;
        case (8) : exit(0);
        break;
        default : li = menu(li);
    }
    printf("\n >> ");system("PAUSE");system("CLS");

    li = menu(li);

    return NULL;
}

// GETTER

listeCl* getListeServies() {
    return listeServies;
}


// SETTER

void setListeServies(listeCl* liste) {
    listeServies = liste;
}
