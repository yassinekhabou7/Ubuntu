#ifdef HAVE_CONFIG_H
#  include <config.h>
#endif

#include <gtk/gtk.h>

#include "callbacks.h"
#include "interface.h"
#include "support.h"
enum{col_cin,col_nom,col_pnom,col_sexe,col_birth,col_nation,col_mail,col_pts,col_phone,num_col}; //déclaration de 4 entiers (de 0 à 8)
void aff_tree(GtkWidget *liste){
	GtkCellRenderer *render;
	GtkTreeViewColumn *col;
	GtkTreeIter i;
	GtkListStore *store=NULL;
	passenger a;
	FILE *f;
	char sx[6],date[11];
	store=GTK_LIST_STORE(gtk_tree_view_get_model(liste));
	if(store==NULL){
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("cin",render,"text",CIN,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("nom",render,"text",NOM,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("prenom",render,"text",PNOM,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("sexe",render,"text",SEXE,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("date_naissance",render,"text",BIRTH,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("nationalite",render,"text",NATION,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("E-mail",render,"text",MAIL,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("points_fidelite",render,"text",PTS,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("telephone",render,"text",PHONE,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		store=gtk_list_store_new(COLUMNS,G_TYPE_STRING,G_TYPE_STRING,G_TYPE_STRING,G_TYPE_STRING,G_TYPE_STRING,G_TUPE_STRING,G_TYPE_STRING,G_TYPE_INT,G_TYPE_STRING);
		f=fopen("passenger.txt","r");
		if(f==NULL){
			return;
		}
		else{
			while(fscanf(f,"%d %s %s %d %d %d %d %s %s %s %s %s %d %d %d %s %s %s %d %s\n",&a.id,a.nom,a.pnom,&a.sexe,&a.birth.j,&a.birth.m,&a.birth.a,a.nation,a.pays,a.rue,a.cpost,a.ville,&a.expass.j,&a.expass.m,&a.expass.a,a.passcode,a.mail,a.password,&a.pts,a.phone)!=EOF)
			{	gtk_list_store_append(store,&i);
				gender(sx,a.sexe);
				snprintf(date,"%.2d/%.2d/%d",a.birth.j,a.birth.m,a.birth.a);
				gtk_list_store_set(store,&i,CIN,a.id,NOM,a.nom,PNOM,a.pnom,SEXE,sx,BIRTH,date,NATION,a.nation,MAIL,a.mail,PTS,a.pts,PHONE;a.phone,-1);
			}
			fclose(f);
			gtk_tree_view_set_model(GTK_TREE_VIEW(liste),GTK_TREE_MODEL(store));
			g_object_unref(store);
		}
	}
}

void vider(GtkWidget *liste){
	GtkCellRenderer *render;
	GtkTreeViewColumn *col;
	GtkListStore *store=NULL;
	store=GTK_LIST_STORE(gtk_tree_view_get_model(liste));
	if(store==NULL){
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("cin",render,"text",CIN,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("nom",render,"text",NOM,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("prenom",render,"text",PNOM,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("sexe",render,"text",SEXE,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("date_naissance",render,"text",BIRTH,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("nationalite",render,"text",NATION,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("E-mail",render,"text",MAIL,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("points_fidelite",render,"text",PTS,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
		
		render=gtk_cell_renderer_text_new();
		col=gtk_tree_view_column_new_with_attributes("telephone",render,"text",PHONE,NULL);
		gtk_tree_view_append_column(GTK_TREE_VIEW(liste),col);
	}
	store=gtk_list_store_new(COLUMNS,G_TYPE_STRING,G_TYPE_STRING,G_TYPE_STRING,G_TYPE_STRING,G_TYPE_STRING,G_TUPE_STRING,G_TYPE_STRING,G_TYPE_INT,G_TYPE_STRING);
	gtk_tree_view_set_model(GTK_TREE_VIEW(liste),GTK_TREE_MODEL(store));
}





void
on_button_show_clicked                 (GtkWidget       *button,
                                        gpointer         user_data)
{

}

