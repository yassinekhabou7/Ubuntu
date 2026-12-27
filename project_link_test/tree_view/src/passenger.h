#ifndef passenger_H_included
#define passenger_H_included
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
typedef struct {
	int j;
	int m;
	int a;
}date;
typedef struct {
	int id;
	char nom[50];
	char pnom[50];
	int sexe;
	date birth; //date de naissance
	char nation[50]; //nationnalité
	char pays[50]; //pays de résidence
	char rue[50]; 
	char cpost[50]; //code postal
	char ville[50];
	date expass; //date d'expiration passeport
	char passcode[20]; //code passeport
	char mail[50]; //adresse E_mail
	char password[50];//mot de passe de connexion
	int pts;//points de fidélité
	char phone[10];
}passenger;
void gender(char sx[],int g);
int ajoutpassenger(char *,passenger);
int modifpassenger(char *,int,passenger);
int supprpassenger(char *,int);
passenger recherid(char *,int);
int rechernom(char *,char *,char *);
int recherpnom(char *,char *,char *);
int ajoutpoints(char *,int ,int );//(nom_fichier,Id,montant_dépensé)
int lvl_fidelite(char *,int);
int rechermail(char file[],char searchf[],char mail[]);
#endif //passenger_H_included
