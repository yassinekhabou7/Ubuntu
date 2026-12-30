#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "passenger.h"
void gender(char sx[],int g){if(g==0){strcpy(sx,"homme");}
	else{strcpy(sx,"femme");}}

//ajouter ajouter ajouter ajouter ajouter ajouter ajouter
int ajoutpassenger(char file[],passenger p){
int e=-1;
FILE *g = NULL;
g=fopen(file,"a");
if(g != NULL){
	fprintf(g,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s %d %s\n",p.id,p.nom,p.pnom,p.sexe,p.birth.j,p.birth.m,p.birth.a,p.nation,p.pays,p.rue,p.cpost,p.ville,p.expass.j,p.expass.m,p.expass.a,p.passcode,p.mail,p.password,p.pts,p.phone);
	fclose(g);
	e=1;
}
return e;
}
//modifier modifier modifier modifier modifier modifier modifier
int modifpassenger(char file[],int id,passenger p){
	int e=-1;
	FILE *g = NULL;
	FILE *h = NULL;
	passenger a;
	g=fopen(file,"r");
	if(g == NULL)
		return -1;
	
	h=fopen("temp.txt","w");
	if(h	== NULL){
		fclose(g);
		return -1;}
	if(g != NULL && h != NULL){
		while(fscanf(g,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s %d %s\n",&a.id,a.nom,a.pnom,&a.sexe,&a.birth.j,&a.birth.m,&a.birth.a,a.nation,a.pays,a.rue,a.cpost,a.ville,&a.expass.j,&a.expass.m,&a.expass.a,a.passcode,a.mail,a.password,&a.pts,a.phone)!=EOF){
			if(id==a.id){
				fprintf(h,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s %d %s\n",p.id,p.nom,p.pnom,p.sexe,p.birth.j,p.birth.m,p.birth.a,p.nation,p.pays,p.rue,p.cpost,p.ville,p.expass.j,p.expass.m,p.expass.a,p.passcode,p.mail,p.password,p.pts,p.phone);
				e=1;
			}
			else{
				fprintf(h,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s %d %s\n",a.id,a.nom,a.pnom,a.sexe,a.birth.j,a.birth.m,a.birth.a,a.nation,a.pays,a.rue,a.cpost,a.ville,a.expass.j,a.expass.m,a.expass.a,a.passcode,a.mail,a.password,a.pts,a.phone);
			}
		}
		fclose(g);
		fclose(h);
		remove(file);
		rename("temp.txt",file);
	}
	return e;
}
//supprimer supprimer supprimer supprimer supprimer supprimer supprimer 
int supprpassenger(char file[],int id){
	int e=-1;
	FILE *g = NULL;
	FILE *h = NULL;
	passenger a;
	g=fopen(file,"r");
	if(g == NULL)
		return -1;
	
	h=fopen("temp.txt","w");
	if(h	== NULL){
		fclose(g);
		return -1;}
	if(g != NULL && h != NULL){
		while(fscanf(g,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s %d %s\n",&a.id,a.nom,a.pnom,&a.sexe,&a.birth.j,&a.birth.m,&a.birth.a,a.nation,a.pays,a.rue,a.cpost,a.ville,&a.expass.j,&a.expass.m,&a.expass.a,a.passcode,a.mail,a.password,&a.pts,a.phone)!=EOF){
			if(id==a.id){
				e=1;
			}
			else{
				fprintf(h,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s %d %s\n",a.id,a.nom,a.pnom,a.sexe,a.birth.j,a.birth.m,a.birth.a,a.nation,a.pays,a.rue,a.cpost,a.ville,a.expass.j,a.expass.m,a.expass.a,a.passcode,a.mail,a.password,a.pts,a.phone);
			}
		}
		fclose(g);
		fclose(h);
		remove(file);
		rename("temp.txt",file);
	}
	return e;
}
//rechercher_par_ID rechercher_par_ID rechercher_par_ID rechercher_par_ID rechercher_par_ID rechercher_par_ID rechercher_par_ID
passenger recherid(char file[],int id){
	FILE *g = NULL;
	passenger a,b;
	b.id=-1;
	g=fopen(file,"r");
	if(g != NULL){
		while(fscanf(g,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s %d %s\n",&a.id,a.nom,a.pnom,&a.sexe,&a.birth.j,&a.birth.m,&a.birth.a,a.nation,a.pays,a.rue,a.cpost,a.ville,&a.expass.j,&a.expass.m,&a.expass.a,a.passcode,a.mail,a.password,&a.pts,a.phone)!=EOF){
			if(a.id==id){
				b=a;
			}
		}
		fclose(g);
	}
	return b;
}
//rechercher_par_nom rechercher_par_nom rechercher_par_nom rechercher_par_nom rechercher_par_nom rechercher_par_nom rechercher_par_nom
int rechernom(char file[],char searchf[],char nom[]){
	FILE *g = NULL;
	FILE *h = NULL;
	passenger a;
	int b=-1;
	h=fopen(searchf,"w");
	if(h == NULL)
		return -1;
	g=fopen(file,"r");
	if(g != NULL){
		while(fscanf(g,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s %d %s\n",&a.id,a.nom,a.pnom,&a.sexe,&a.birth.j,&a.birth.m,&a.birth.a,a.nation,a.pays,a.rue,a.cpost,a.ville,&a.expass.j,&a.expass.m,&a.expass.a,a.passcode,a.mail,a.password,&a.pts,a.phone)!=EOF){
			if(strcmp(a.nom,nom)==0){
				fprintf(h,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s %d %s\n",a.id,a.nom,a.pnom,a.sexe,a.birth.j,a.birth.m,a.birth.a,a.nation,a.pays,a.rue,a.cpost,a.ville,a.expass.j,a.expass.m,a.expass.a,a.passcode,a.mail,a.password,a.pts,a.phone);
				
			}
		}
		fclose(g);
		b=1;
	}
	else{
		fclose(h);
		return -1;}
	fclose(h);
	return b;	
}
//rechercher_par_prénom rechercher_par_prénom rechercher_par_prénom rechercher_par_prénom rechercher_par_prénom rechercher_par_prénom 
int recherpnom(char file[],char searchf[],char pnom[]){
	if(strlen(pnom)==0)
		return 0;
	FILE *g = NULL;
	FILE *h = NULL;
	passenger a;
	int b=-1;
	h=fopen(searchf,"w");
	if(h == NULL)
		return -1;
	g=fopen(file,"r");
	if(g != NULL){
		while(fscanf(g,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s %d %s\n",&a.id,a.nom,a.pnom,&a.sexe,&a.birth.j,&a.birth.m,&a.birth.a,a.nation,a.pays,a.rue,a.cpost,a.ville,&a.expass.j,&a.expass.m,&a.expass.a,a.passcode,a.mail,a.password,&a.pts,a.phone)!=EOF){
			if(strcmp(a.pnom,pnom)==0){
				fprintf(h,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s %d %s\n",a.id,a.nom,a.pnom,a.sexe,a.birth.j,a.birth.m,a.birth.a,a.nation,a.pays,a.rue,a.cpost,a.ville,a.expass.j,a.expass.m,a.expass.a,a.passcode,a.mail,a.password,a.pts,a.phone);
			}
		}
		fclose(g);
		b=1;
	}
	else{
		fclose(h);
		return -1;}
	fclose(h);
	return b;	
}
//ajouter_points ajouter_points ajouter_points ajouter_points ajouter_points ajouter_points ajouter_points ajouter_points
int ajoutpoints(char file[],int id,int montant){
	int e=-1;
	int points = montant/10;
	FILE *g = NULL;
	FILE *h = NULL;
	passenger a;
	g=fopen(file,"r");
	if(g == NULL)
		return -1;
	
	h=fopen("temp.txt","w");
	if(h	== NULL){
		fclose(g);
		return -1;}
	if(g != NULL && h != NULL){
		while(fscanf(g,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s %d %s\n",&a.id,a.nom,a.pnom,&a.sexe,&a.birth.j,&a.birth.m,&a.birth.a,a.nation,a.pays,a.rue,a.cpost,a.ville,&a.expass.j,&a.expass.m,&a.expass.a,a.passcode,a.mail,a.password,&a.pts,a.phone)!=EOF){
			if(id==a.id){
				fprintf(h,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s %d %s\n",a.id,a.nom,a.pnom,a.sexe,a.birth.j,a.birth.m,a.birth.a,a.nation,a.pays,a.rue,a.cpost,a.ville,a.expass.j,a.expass.m,a.expass.a,a.passcode,a.mail,a.password,a.pts+points,a.phone);
				e=1;
			}
			else{
				fprintf(h,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s %d %s\n",a.id,a.nom,a.pnom,a.sexe,a.birth.j,a.birth.m,a.birth.a,a.nation,a.pays,a.rue,a.cpost,a.ville,a.expass.j,a.expass.m,a.expass.a,a.passcode,a.mail,a.password,a.pts,a.phone);
			}
		}
		fclose(g);
		fclose(h);
		remove(file);
		rename("temp.txt",file);
	}
	return e;
}
//niveau_de_fidélité niveau_de_fidélité niveau_de_fidélité niveau_de_fidélité niveau_de_fidélité niveau_de_fidélité
int lvl_fidelite(char file[],int id){
	FILE *g = NULL;
	passenger a=recherid(file,id);
	if(a.id==-1)
		return -1;
	g=fopen(file,"r");
	if(g != NULL){
		while(fscanf(g,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s %d %s\n",&a.id,a.nom,a.pnom,&a.sexe,&a.birth.j,&a.birth.m,&a.birth.a,a.nation,a.pays,a.rue,a.cpost,a.ville,&a.expass.j,&a.expass.m,&a.expass.a,a.passcode,a.mail,a.password,&a.pts,a.phone)!=EOF){
			if(a.id==id){
				if(a.pts<100){
					fclose(g);
					return 1;
				}
				else if(a.pts>=100 && a.pts<500){
					fclose(g);
					return 2;
				}
				else if(a.pts>=500 && a.pts<1000){
					fclose(g);
					return 3;
				}
				else if(a.pts>=1000){
					fclose(g);
					return 4;
				}
				
			}
		}
		fclose(g);
	}
	return -1;
}
//recherche_par_mail recherche_par_mail recherche_par_mail recherche_par_mail recherche_par_mail recherche_par_mail recherche_par_mail
int rechermail(char file[],char searchf[],char mail[],passenger *p){
	if(strlen(mail)==0)
		return 0;
	FILE *g = NULL;
	FILE *h = NULL;
	passenger a;
	int b=0;
	h=fopen(searchf,"w");
	if(h == NULL)
		return -1;
	g=fopen(file,"r");
	if(g != NULL){
		while(fscanf(g,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s %d %s\n",&a.id,a.nom,a.pnom,&a.sexe,&a.birth.j,&a.birth.m,&a.birth.a,a.nation,a.pays,a.rue,a.cpost,a.ville,&a.expass.j,&a.expass.m,&a.expass.a,a.passcode,a.mail,a.password,&a.pts,a.phone)!=EOF){
			if(strcmp(a.mail,mail)==0){
				fprintf(h,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s %d %s\n",a.id,a.nom,a.pnom,a.sexe,a.birth.j,a.birth.m,a.birth.a,a.nation,a.pays,a.rue,a.cpost,a.ville,a.expass.j,a.expass.m,a.expass.a,a.passcode,a.mail,a.password,a.pts,a.phone);
			b=1;
			*p=a;
			}
		}
		fclose(g);
	}
	else{
		fclose(h);
		return -1;}
	fclose(h);
	return b;	
}
//remove(filename);
//rename("tmp.txt",filename);

/*void main(){
	FILE *g;
	g=fopen("passenger.txt",'r');
	fscanf(g,"%d",&x);
}*/
