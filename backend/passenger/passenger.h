#ifndef passenger_H_included
#define passenger_H_included
#include <stdio.h>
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
	char phone[10]; //numéro de téléphone
	char mail[50]; //adresse E_mail
	char password[50];//mot de passe de connexion
}passenger;
int ajoutpassenger(char *,passenger);
int modifpassenger(char *,int,passenger);
int supprpassenger(char *,int);
passenger recherche(char *,int);
#endif //passenger_H_included
