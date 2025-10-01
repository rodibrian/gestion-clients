#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "liste.h"

listeCl* ServirClient(listeCl* li) {
    styleText("SERVIR LES CLIENTS");

    if (li != NULL) {
        printf(" > Tapez sur 1 pour servir le client suivant  : ");
    int choix;
    scanf("%d",&choix);
    if (choix == 1) {
        char* id = malloc(255 * sizeof(char));
        strcpy(id,getIDByNumero(li,1));
        //rechercheClient(li,id);
        char* nomClient = malloc(255 * sizeof(char));
        strcpy(nomClient,getNomByID(li,getIDByNumero(li,1)));

        printf("\n >> Client servi : %s (%s)\n\n",nomClient,getIDByNumero(li,1));

        printf("\n  Choisissez l'operation a effectuE : \n\n");
        printf("  a) Depot sur mon compte\n\n");
        printf("  b) Retrait sur mon compte\n\n");
        printf("  c) Virement vers un autre client\n\n");
        printf("  d) Demander un pres en vers la banque\n\n");

        char carChoix = ' ';
        printf("   > votre choix : ");
        getchar();
        scanf("%c",&carChoix);

        switch (carChoix) {
            case ('a') : li = depot(li,id);
            break;
            case ('b') : li = retrait(li,id);
            break;
            case ('c') : li = virement(li,id);
            break;
            case ('d') : li =presBanquaire(li,id);
            break;
            default : printf("\n  >> Operation annulE !!!\n\n");
        }
    }
    else printf("\n >> Service annulE !!!\n\n");
    }
    else printf("\n >> Il y a pas de client a servir dans la liste \n\n");

    return li;
}
