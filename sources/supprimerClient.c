#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "liste.h"


listeCl* supprimer(listeCl* li) {
    li = misAJour(li);

    styleText("SUPPRIMER CLIENT");
    printf(" > Entrer ID du client a supprimer: ");
    char charChoix[10];
    int iCount;
    scanf("%s",charChoix);

    if (idExiste(li,charChoix) == 1) {
        rechercheClient(li,charChoix);
        printf("\n > Voulez vraiment supprimer cet element ? (Oui/Non)  ");
        char* choix = malloc(sizeof(5*sizeof(char)));
        getchar();
        gets(choix);
        if (strcmp(choix,"Oui") == 0 || strcmp(choix,"oui") == 0) {

               FILE* fichier = fopen("fichier.save","a+");
               fprintf(fichier," - Suppression du client %s de type %s\n",getNomByID(li,charChoix),li->infos.typeClient);
               fclose(fichier);

               if (nombresClients(li) == 1 || numeroClient(li,charChoix) == 1) {
                    li = li->suivant;
                }
                else {
                        listeCl* tmp = li;
                        for (iCount = 1;iCount<numeroClient(li,charChoix)-1;iCount++) tmp = tmp->suivant;
                        tmp->suivant = tmp->suivant->suivant;
                    }
                    printf("\n >> Le client %s a ete supprime avec succes.\n",charChoix);
                    return li;
                }
                else {
                    printf("\n >> Suppression annule.\n");
                    return li;
                }

     }
    else printf("\n Aucun client trouvE !!!\n\n");

    return li;
}
