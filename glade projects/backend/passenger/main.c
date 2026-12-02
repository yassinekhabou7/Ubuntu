#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "passenger.h"
void main(){
	remove("listenom.txt");
	remove("listepnom.txt");
	int x;
	x=supprpassenger("passenger.txt",1001);
	if(x==1){
		printf("fonction de suppression execute avec succes\n");
	}
	else{
		printf("erreur de suppression\n");
	}
	x=supprpassenger("passenger.txt",1002);
	if(x==1){
		printf("fonction de suppression execute avec succes\n");
	}
	else{
		printf("erreur de suppression\n");
	}
	passenger p = {
    1001,               // id
    "BenAli",           // nom
    "Ahmed",            // pnom
    1,                  // sexe
    {15, 6, 2005},      // birth : date de naissance
    "Tunisienne",       // nation
    "Tunisie",          // pays
    "RueHabibBourguiba",// rue
    "1000",             // cpost
    "Tunis",            // ville
    {15, 6, 2030},      // expass : expiration du passeport
    "TN123456",         // passcode
    "ahmed@example.com",// mail
    "Pass1234",         // password
    50,                 //points de fidélité
    "50233480"            //numéro de téléphone 
	};
	x=ajoutpassenger("passenger.txt",p);
	if(x==1){
		printf("fonction d'ajout execute avec succes\n");
	}
	else{
		printf("erreur d'ajout\n");
	}
	passenger p2 = {
    1002,                   // id
    "Trabelsi",             // nom
    "Sami",                 // pnom
    0,                      // sexe
    {22, 11, 2004},         // birth : date de naissance
    "Tunisienne",            // nation
    "Tunisie",               // pays
    "RueIbnKhaldoun",        // rue
    "2080",                  // cpost
    "Ariana",                // ville
    {22, 11, 2030},         // expass : date d'expiration
    "TN987654",              // passcode
    "sami@example.com",      // mail
    "Sami2026",               // password
    500,                    //points de fidélité
    "27811368"                //numéro de téléphone
};
	x=ajoutpassenger("passenger.txt",p2);
	if(x==1){
		printf("fonction d'ajout execute avec succes\n");
	}
	else{
		printf("erreur d'ajout\n");
	}
	x=rechernom("passenger.txt","listenom.txt","Khabou");
	if(x==1){
		printf("fonction de recherche de nom execute avec succes\n");
	}
	else{
		printf("erreur de recherche de nom\n");
	}
	x=recherpnom("passenger.txt","listepnom.txt","Sami");
	if(x==1){
		printf("fonction de recherche de prenom execute avec succes\n");
	}
	else if(x==-1){
		printf("erreur de recherche de prenom\n");
	}
	else
		printf("contenu de recherche prenom null !!!\n");
	passenger a=recherid("passenger.txt",1002);
	if(a.id != -1){
		printf("recherche par id a trouve :\n");
		printf("%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s %d\n",a.id,a.nom,a.pnom,a.sexe,a.birth.j,a.birth.m,a.birth.a,a.nation,a.pays,a.rue,a.cpost,a.ville,a.expass.j,a.expass.m,a.expass.a,a.passcode,a.mail,a.password,a.pts);
	}
	else
		printf("recherche par id introuvable\n");
	x=ajoutpoints("passenger.txt",1002,250);
	if(x==1)
		printf("ajout de points effectue avec succes\n");
	else
		printf("erreur d'ajout de points\n");
	x=lvl_fidelite("passenger.txt",1002);
	if(x==-1)
		printf("erreur de la fonction fidelite\n");
	else if(x==1)
		printf("niveau de fidelite de l'id %d est Standard\n",1002);
	else if(x==2)
		printf("niveau de fidelite de l'id %d est Silver\n",1002);
	else if(x==3)
		printf("niveau de fidelite de l'id %d est Gold\n",1002);
	else if(x==4)
		printf("niveau de fidelite de l'id %d est Platinum\n",1002);
	passenger p1 = {
    1001,               // id
    "MedAli",           // nom
    "Ahmed",            // pnom
    1,                  // sexe
    {15, 7, 2005},      // birth : date de naissance
    "Tunisienne",       // nation
    "Tunisie",          // pays
    "RueHabibBourguiba",// rue
    "1000",             // cpost
    "Tunis",            // ville
    {15, 6, 2029},      // expass : expiration du passeport
    "TN123456",         // passcode
    "ahmed@example.com",// mail
    "Pass1234",         // password
    80,                 //points de fidélité
    "50233480"            //numéro de téléphone 
	};
	x=modifpassenger("passenger.txt",1001,p1);
	if(x==-1)
		printf("erreur de modification\n");
	else
		printf("modification effectue avec succes\n");
	
}
