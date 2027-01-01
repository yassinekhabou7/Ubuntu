#ifdef HAVE_CONFIG_H
#  include <config.h>
#endif

#include <gtk/gtk.h>

#include "callbacks.h"
#include "interface.h"
#include "support.h"
#include "passenger.h"

GtkWidget *passenger_main_window;
GtkWidget *admin_main_window;
GtkWidget *personnel_main_window;
GtkWidget *personnel_edit_window;
GtkWidget *login_window;
GtkWidget *admin_edit_passenger_window;
enum{col_cin,col_nom,col_pnom,col_sexe,col_birth,col_nation,col_mail,col_pts,col_phone,num_col}; //déclaration de 4 entiers (de 0 à 8)
void aff_tree(GtkWidget *liste){
	GtkCellRenderer *render;
	GtkTreeViewColumn *col;
	GtkTreeIter i;
	GtkListStore *store=NULL;
	passenger a;
	FILE *f;
	char sx[6],date[11];
	store=GTK_LIST_STORE(gtk_tree_view_get_model(GTK_TREE_VIEW(liste)));
	if(store==NULL){
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("cin",render,"text",col_cin,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("nom",render,"text",col_nom,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("prenom",render,"text",col_pnom,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("sexe",render,"text",col_sexe,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("date_naissance",render,"text",col_birth,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("nationalite",render,"text",col_nation,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("E-mail",render,"text",col_mail,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("points_fidelite",render,"text",col_pts,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("telephone",render,"text",col_phone,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		store=gtk_list_store_new(num_col,G_TYPE_INT,G_TYPE_STRING,G_TYPE_STRING,G_TYPE_STRING,G_TYPE_STRING,G_TYPE_STRING,G_TYPE_STRING,G_TYPE_INT,G_TYPE_STRING);
		gtk_tree_view_set_model(GTK_TREE_VIEW(liste),GTK_TREE_MODEL(store));
		g_object_unref(store);
		store=GTK_LIST_STORE(gtk_tree_view_get_model(GTK_TREE_VIEW(liste)));
		}
		else{gtk_list_store_clear(store);}
		f=fopen("passenger.txt","r");
		if(f==NULL){
			return;
		}
		else{
			while(fscanf(f,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s %d %s\n",&a.id,a.nom,a.pnom,&a.sexe,&a.birth.j,&a.birth.m,&a.birth.a,a.nation,a.pays,a.rue,a.cpost,a.ville,&a.expass.j,&a.expass.m,&a.expass.a,a.passcode,a.mail,a.password,&a.pts,a.phone)!=EOF)
			{	gtk_list_store_append(store,&i);
				gender(sx,a.sexe);
				snprintf(date,sizeof(date),"%02d/%02d/%04d",a.birth.j,a.birth.m,a.birth.a);
				gtk_list_store_set(store,&i,col_cin,a.id,col_nom,a.nom,col_pnom,a.pnom,col_sexe,sx,col_birth,date,col_nation,a.nation,col_mail,a.mail,col_pts,a.pts,col_phone,a.phone,-1);
			}
			fclose(f);
		}
}

void vider(GtkWidget *liste){
	GtkListStore *store=NULL;
	store=GTK_LIST_STORE(gtk_tree_view_get_model(GTK_TREE_VIEW(liste)));
	if(store != NULL){
		gtk_list_store_clear(store);
	}
}


void on_button_passenger_edit_confirm_clicked(GtkWidget *button, gpointer user_data)
{
	GtkWidget *input;
	GtkWidget *output;
	char text[50];
	input=lookup_widget(button,"entry_nom");
	output=lookup_widget(passenger_main_window,"label_nom");
	strcpy(text,gtk_entry_get_text(GTK_ENTRY(input)));
	gtk_label_set_text(GTK_LABEL(output),text);
	
	input=lookup_widget(button,"entry_pnom");
	output=lookup_widget(passenger_main_window,"label_pnom");
	strcpy(text,gtk_entry_get_text(GTK_ENTRY(input)));
	gtk_label_set_text(GTK_LABEL(output),text);
	
	input=lookup_widget(button,"entry_rue");
	output=lookup_widget(button,"label_rue");
	strcpy(text,gtk_entry_get_text(GTK_ENTRY(input)));
	gtk_label_set_text(GTK_LABEL(output),text);
	
	input=lookup_widget(button,"entry_cpost");
	output=lookup_widget(passenger_main_window,"label_cpost");
	strcpy(text,gtk_entry_get_text(GTK_ENTRY(input)));
	gtk_label_set_text(GTK_LABEL(output),text);
	
	input=lookup_widget(button,"entry_ville");
	output=lookup_widget(passenger_main_window,"label_ville");
	strcpy(text,gtk_entry_get_text(GTK_ENTRY(input)));
	gtk_label_set_text(GTK_LABEL(output),text);
	
	input=lookup_widget(button,"entry_passcode");
	output=lookup_widget(passenger_main_window,"label_passcode");
	strcpy(text,gtk_entry_get_text(GTK_ENTRY(input)));
	gtk_label_set_text(GTK_LABEL(output),text);
	
	input=lookup_widget(button,"entry_mail");
	output=lookup_widget(passenger_main_window,"label_mail");
	strcpy(text,gtk_entry_get_text(GTK_ENTRY(input)));
	gtk_label_set_text(GTK_LABEL(output),text);
	
	input=lookup_widget(button,"entry_pays");
	output=lookup_widget(passenger_main_window,"label_pays");
	strcpy(text,gtk_entry_get_text(GTK_ENTRY(input)));
	gtk_label_set_text(GTK_LABEL(output),text);

}


void
on_button_login_clicked                (GtkWidget       *wid,
                                        gpointer         user_data)
{	passenger p;
	GtkWidget *mail=lookup_widget(wid,"entry_login_mail");
	GtkWidget *password=lookup_widget(wid,"entry_login_password");
	GtkWidget *msg=lookup_widget(wid,"label_login_message");
	int r=rechermail("comptes.txt","mail_list.txt",gtk_entry_get_text(GTK_ENTRY(mail)),&p);
	if(r==-1){
		gtk_label_set_text(GTK_LABEL(msg),"une erreur est survenue veuillez réessayer");}
	else if(r==0){
		gtk_label_set_text(GTK_LABEL(msg),"E-mail invalide");}
	else{
		if(strcmp(gtk_entry_get_text(GTK_ENTRY(password)),p.password)==0){
			if(recherid("admins.txt",p.id).id == p.id){
				gtk_widget_destroy(login_window);
				admin_main_window=create_admin_main_window();
				gtk_widget_show(admin_main_window);
			}
			else if(recherid("pass.txt",p.id).id == p.id){
				gtk_widget_destroy(login_window);
				passenger_main_window=create_passenger_main_window();
				gtk_widget_show(passenger_main_window);
			}
			else if(recherid("pers.txt",p.id).id == p.id){
				gtk_widget_destroy(login_window);
				personnel_edit_window=create_personnel_edit_window();
				gtk_widget_show(personnel_main_window);
			}
		}
		else{gtk_label_set_text(GTK_LABEL(msg),"mot de passe invalide");}
	}
}
