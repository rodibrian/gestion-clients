#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "liste.h"

void listeTransactionClients(listeCl* li) {
    styleText("LISTE DES OPERATIONS DU JOUR");

    FILE* fichier = fopen("fichier.save","r");
    char* tmp  =malloc(255 * sizeof(char));

    while (fgets(tmp,255,fichier) != NULL) {
        printf("%s\n",tmp);
    }

    free(tmp);
    fclose(fichier);
}
