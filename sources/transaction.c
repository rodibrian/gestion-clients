#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "liste.h"


listeCl* depot(listeCl* li,char* idC) {
    styleText("DEPOT D'ARGENT");
    printf("  > Entrer la somme a deposer : ");
    int somme = 0,tentative = 0;
    while (somme < 100 || somme > 1000000) {
        if (tentative > 0) printf("  Erreur, entrer une somme entre 100 a 1.000.000 svp !\n\n  > Reentrez la somme : ");
        scanf("%d",&somme);
        tentative++;
    }
    printf("\n  Voulez vous vraiment deposer %d sur votre compte ? \n",somme);
    printf("   > Oui ou Non ?? ");
    char* strChoix = malloc(255 * sizeof(char));
    getchar();
    gets(strChoix);
    if (strcmp(strChoix,"Oui") == 0 || strcmp(strChoix,"oui") == 0 || strcmp(strChoix,"o") == 0 || strcmp(strChoix,"O") == 0) {
        printf("\n  >> Infos operation : %s a deposer Ar %d sur son compte\n\n",getNomByID(li,idC),somme);
        printf("  >> Transaction effectue !\n\n");

        FILE* fichier = fopen("fichier.save","a+");
        fprintf(fichier," - Le client %s a deposer Ar %d sur son compte banquaire\n",li->infos.nomEtPrenoms,somme);
        fclose(fichier);
    }
    else printf("\n\n  >> Transaction annulE !\n\n");
    setListeServies(ajouterFin(getListeServies(),li->infos));
    li = li->suivant;
    return li;
}
listeCl* retrait(listeCl* li,char* idC) {
    styleText("RETRAIT D'ARGENT");
    printf("  > Entrer la somme a retirer : ");
    int somme = 0,tentative = 0;
    while (somme < 100 || somme > 1000000) {
        if (tentative > 0) printf("  Erreur, entrer une somme entre 100 a 1.000.000 svp !\n\n  > Reentrez la somme : ");
        scanf("%d",&somme);
        tentative++;
    }
    printf("\n  Voulez vous vraiment retirer %d sur votre compte ? \n",somme);
    printf("   > Oui ou Non ?? ");
    char* strChoix = malloc(255 * sizeof(char));
    getchar();
    gets(strChoix);
    if (strcmp(strChoix,"Oui") == 0 || strcmp(strChoix,"oui") == 0 || strcmp(strChoix,"o") == 0 || strcmp(strChoix,"O") == 0) {
        printf("\n  >> Infos operation : %s a retirer Ar %d sur son compte\n\n",getNomByID(li,idC),somme);
        printf("  >> Transaction effectue !\n\n");

        FILE* fichier = fopen("fichier.save","a+");
        fprintf(fichier," - Le client %s a retirer Ar %d sur son compte banquaire\n",li->infos.nomEtPrenoms,somme);
        fclose(fichier);
    }
    else printf("\n\n  >> Transaction annulE !\n\n");
    setListeServies(ajouterFin(getListeServies(),li->infos));
    li = li->suivant;
    return li;
}
listeCl* virement(listeCl* li,char* idC) {
    styleText("VIREMENT D'ARGENT");
    printf("  > Entrer la somme a virer : ");
    int somme = 0,tentative = 0;
    while (somme < 100 || somme > 1000000) {
        if (tentative > 0) printf("  Erreur, entrer une somme entre 100 a 1.000.000 svp !\n\n  > Reentrez la somme : ");
        scanf("%d",&somme);
        tentative++;
    }
    printf("\n  > Entrer l' ID du client beneficiaire : ");
    char* idCB = malloc(255 * sizeof(char));
    int verifie = 0; tentative = 0;
    while (verifie == 0) {
        if (tentative > 0) {
            if (strcmp(idC,idCB) != 0)printf("  Client non trouvE !!! \n\n  > Reentrez son ID : ");
        }
        if (tentative == 0) getchar();
        gets(idCB);
        if (idExiste(li,idCB) == 1) {
            if (strcmp(idC,idCB) == 0) printf("  Impossible de virer d'argent dans votre propre compte !!! \n\n  > Reentrez son ID : ");
            else verifie = 1;
        }
        tentative++;
    }

    printf("\n  Voulez vous vraiment virer %d vers le compte de %s ? \n",somme,getNomByID(li,idCB));
    printf("   > Oui ou Non ?? ");
    char* strChoix = malloc(255 * sizeof(char));
    gets(strChoix);
    if (strcmp(strChoix,"Oui") == 0 || strcmp(strChoix,"oui") == 0 || strcmp(strChoix,"o") == 0 || strcmp(strChoix,"O") == 0) {
        printf("\n  >> Infos operation : %s a transferE Ar %d vers %s\n\n",getNomByID(li,idC),somme,getNomByID(li,idCB));
        printf("  >> Transaction effectue !\n\n");

        FILE* fichier = fopen("fichier.save","a+");
        fprintf(fichier," - Le client %s a transferE Ar %d sur le compte de %s\n",li->infos.nomEtPrenoms,somme,getNomByID(li,idCB));
        fclose(fichier);
    }
    else printf("\n\n  >> Transaction annulE !\n\n");
    setListeServies(ajouterFin(getListeServies(),li->infos));
    li = li->suivant;

    return li;
}
listeCl* presBanquaire(listeCl* li,char* idC) {
    styleText("PRES D'ARGENT EN BANQUE");
    printf("  > Entrer la somme a preter : ");
    int somme = 0,tentative = 0;
    while (somme < 100 || somme > 1000000) {
        if (tentative > 0) printf("  Erreur, entrer une somme entre 100 a 1.000.000 svp !\n\n  > Reentrez la somme : ");
        scanf("%d",&somme);
        tentative++;
    }
    printf("\n  Voulez vous vraiment preter %d de votre Banque ? \n",somme);
    printf("   > Oui ou Non ?? ");
    char* strChoix = malloc(255 * sizeof(char));
    getchar();
    gets(strChoix);
    if (strcmp(strChoix,"Oui") == 0 || strcmp(strChoix,"oui") == 0 || strcmp(strChoix,"o") == 0 || strcmp(strChoix,"O") == 0) {
        printf("\n  >> Infos operation : %s a preter Ar %d de son Banque\n\n",getNomByID(li,idC),somme);
        printf("  >> Transaction effectue !\n\n");

        FILE* fichier = fopen("fichier.save","a+");
        fprintf(fichier," - Le client %s a pretE Ar %d de la banque\n",li->infos.nomEtPrenoms,somme);
        fclose(fichier);
    }
    else printf("\n\n  >> Transaction annulE !\n\n");
    setListeServies(ajouterFin(getListeServies(),li->infos));
    li = li->suivant;
    return li;
}
