#ifndef LISTE_H_INCLUDED
#define LISTE_H_INCLUDED

typedef struct informationClient {
    int numeroClient;
    int priorite;
    char idClient[8];
    char nomEtPrenoms[255];
    char typeClient[255];
} infosCl;

typedef struct listeClient {
    struct informationClient infos;
    struct listeClient* suivant;
} listeCl;

void principal();
void afficheListe(listeCl* li);
void afficheListeOrdinaire(listeCl* li);
void afficheListePriviligier(listeCl* li);
void statistiquesClient(listeCl* li);
void recherche(listeCl* li);
void permuterEntier(int* A,int* B);
void styleText(const char* str);
void listeTransactionClients(listeCl* li);
void setListeServies(listeCl* liste);
void func_afficheServies(listeCl* li);

int rechercheClient(listeCl* li,char* idClient);
int nombresClients(listeCl* li);
int nombreDEnregistrement();
int idExiste(listeCl* li,char* idC);
int numeroClient(listeCl* li,char* idC);
int numeroClient(listeCl* li,char* idC);
int genererPriorite(char type,int tps);

char* genererID(int numEnregistrement);
char* getIDByNumero(listeCl* li,int numero);
char* getNomByID(listeCl* li,char* idC);

listeCl* menu(listeCl* li);
listeCl* supprimer(listeCl* li);
listeCl* ajouterDebut(listeCl* li,infosCl iCl);
listeCl* ajouterFin(listeCl* li,infosCl iCl);
listeCl* ajouterInfos(listeCl* li);
listeCl* misAJour(listeCl* li);
listeCl* trieParPrioriteCroissant(listeCl* li);
listeCl* trieParPrioriteDecroissant(listeCl* li);
listeCl* ServirClient(listeCl* li);
listeCl* depot(listeCl* li,char* idC);
listeCl* retrait(listeCl* li,char* idC);
listeCl* virement(listeCl* li,char* idC);
listeCl* presBanquaire(listeCl* li,char* idC);
listeCl* getListeServies();


#endif // LISTE_H_INCLUDED
