#include <stdio.h>
#include <stdlib.h>
#include "passenger.h"
int ajoutpassenger(char file[],passenger p){
int e=-1;
FILE *g = NULL;
g=fopen(file,"a");
if(g != NULL){
	fprintf(g,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s\n",p.id,p.nom,p.pnom,p.sexe,p.birth.j,p.birth.m,p.birth.a,p.nation,p.pays,p.rue,p.cpost,p.ville,p.expass.j,p.expass.m,p.expass.a,p.passcode,p.mail,p.password);
	fclose(g);
	e=1;
}
return e;
}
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
		while(fscanf(g,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s\n",&a.id,a.nom,a.pnom,&a.sexe,&a.birth.j,&a.birth.m,&a.birth.a,a.nation,a.pays,a.rue,a.cpost,a.ville,&a.expass.j,&a.expass.m,&a.expass.a,a.passcode,a.mail,a.password)!=EOF){
			if(id==a.id){
				fprintf(h,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s\n",p.id,p.nom,p.pnom,p.sexe,p.birth.j,p.birth.m,p.birth.a,p.nation,p.pays,p.rue,p.cpost,p.ville,p.expass.j,p.expass.m,p.expass.a,p.passcode,p.mail,p.password);
				e=1;
			}
			else{
				fprintf(h,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s\n",a.id,a.nom,a.pnom,a.sexe,a.birth.j,a.birth.m,a.birth.a,a.nation,a.pays,a.rue,a.cpost,a.ville,a.expass.j,a.expass.m,a.expass.a,a.passcode,a.mail,a.password);
			}
		}
		fclose(g);
		fclose(h);
		remove(file);
		rename("temp.txt",file);
	}
	return e;
}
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
		while(fscanf(g,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s\n",&a.id,a.nom,a.pnom,&a.sexe,&a.birth.j,&a.birth.m,&a.birth.a,a.nation,a.pays,a.rue,a.cpost,a.ville,&a.expass.j,&a.expass.m,&a.expass.a,a.passcode,a.mail,a.password)!=EOF){
			if(id==a.id){
				e=1;
			}
			else{
				fprintf(h,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s\n",a.id,a.nom,a.pnom,a.sexe,a.birth.j,a.birth.m,a.birth.a,a.nation,a.pays,a.rue,a.cpost,a.ville,a.expass.j,a.expass.m,a.expass.a,a.passcode,a.mail,a.password);
			}
		}
		fclose(g);
		fclose(h);
		remove(file);
		rename("temp.txt",file);
	}
	return e;
}
passenger recherche(char file[],int id){
	FILE *g = NULL;
	passenger a,b;
	b.id=-1;
	g=fopen(file,"r");
	if(g != NULL){
		while(fscanf(g,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s\n",&a.id,a.nom,a.pnom,&a.sexe,&a.birth.j,&a.birth.m,&a.birth.a,a.nation,a.pays,a.rue,a.cpost,a.ville,&a.expass.j,&a.expass.m,&a.expass.a,a.passcode,a.mail,a.password)!=EOF){
			if(a.id==id){
				b=a;
			}
		}
		fclose(g);
	}
	return b;
}
//remove(filename);
//rename("tmp.txt",filename);

/*void main(){
	FILE *g;
	g=fopen("passenger.txt",'r');
	fscanf(g,"%d",&x);
}*/
