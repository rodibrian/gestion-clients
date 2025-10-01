#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "liste.h"

void afficheListe(listeCl* li) {
    li = misAJour(li);
    int iCount = 1;
    listeCl* tmp = li;
    styleText("LISTES DES CLIENTS");
    printf(" > Voici les %d clients\n",nombresClients(li));
    printf("\n |Num\t|ID\t |Priorite\t|Nom et Prenoms (typeClient)\n --------------------------------------------------------------------\n");
    if (tmp != NULL) while (tmp != NULL) {
        printf(" | %d\t| %s | %d\t\t| %s ( %s )\n",tmp->infos.numeroClient,tmp->infos.idClient,tmp->infos.priorite,tmp->infos.nomEtPrenoms,tmp->infos.typeClient);
        tmp = tmp->suivant;
        iCount++;
        printf("  -------------------------------------------------------------------\n");
    }

    if (li == NULL) printf("\n\n >> Aucun client dans la liste\n");
}


void afficheListeOrdinaire(listeCl* li) {
    li = misAJour(li);
    int iCount = 1;
    listeCl* tmp = li;
    styleText("LISTES DES CLIENTS ORDINAIRES SERVIES");
    printf(" > Voici les clients ordinaires\n");
    printf("\n |Num\t|ID\t |Priorite\t|Nom et Prenoms (typeClient)\n --------------------------------------------------------------------\n");
    if (tmp != NULL) while (tmp != NULL) {
        if (strcmp(tmp->infos.typeClient,"ORDINAIRE") == 0) {
            printf(" | %d\t| %s | %d\t\t| %s ( %s )\n",tmp->infos.numeroClient,tmp->infos.idClient,tmp->infos.priorite,tmp->infos.nomEtPrenoms,tmp->infos.typeClient);
            printf("  -------------------------------------------------------------------\n");
        }
        tmp = tmp->suivant;
        iCount++;
        }
    if (li == NULL) printf("\n\n >> Aucun client dans la liste\n");
}
void afficheListePriviligier(listeCl* li) {
    li = misAJour(li);
    int iCount = 1;
    listeCl* tmp = li;
    styleText("LISTES DES CLIENTS PRIVILEGIER SERVIES");
    printf(" > Voici les clients privilegier\n");
    printf("\n |Num\t|ID\t |Priorite\t|Nom et Prenoms (typeClient)\n --------------------------------------------------------------------\n");
    if (tmp != NULL) while (tmp != NULL) {
        if (strcmp(tmp->infos.typeClient,"PRIVILEGIER") == 0) {
            printf(" | %d\t| %s | %d\t\t| %s ( %s )\n",tmp->infos.numeroClient,tmp->infos.idClient,tmp->infos.priorite,tmp->infos.nomEtPrenoms,tmp->infos.typeClient);
            printf("  -------------------------------------------------------------------\n");
        }
        tmp = tmp->suivant;
        iCount++;
        }

    if (li == NULL) printf("\n\n >> Aucun client dans la liste\n");
}


void func_afficheServies(listeCl* li) {
    styleText("LISTE DES CLIENTS SERVIES");

    printf(" - Choisir la liste a afficher\n\n");

    printf(" 1) LISTE DE TOUS LES CLIENTS SERVIES\n\n");
    printf(" 2) LISTE DE TOUS LES CLIENTS ORDINAIRES SERVIES\n\n");
    printf(" 3) LISTE DE TOUS LES CLIENTS PRIVILEGIER SERVIES\n\n\n");

    printf(" 4) RETOUR AU MENU\n\n\n");

    int iChoix;

    printf(" -> VOTRE CHOIX : ");
    scanf("%d",&iChoix);

    system("CLS");

    switch (iChoix) {
        case (1) : afficheListe(getListeServies());
        break;

        case (2) : afficheListeOrdinaire(getListeServies());
        break;

        case (3) : afficheListePriviligier(getListeServies());
        break;

        case (4) : li = menu(li);

        default: func_afficheServies(li);

    }

    printf("\n >> ");system("PAUSE");system("CLS");

    func_afficheServies(li);
}
