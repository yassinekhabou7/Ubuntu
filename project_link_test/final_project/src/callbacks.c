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
void
on_button_admin_passenger_add_clicked  (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_button_admin_passenger_edit_clicked (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_button_admin_passenger_delete_clicked
                                        (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_btn_vg_rechercher_clicked           (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_btn_vg_reinitialiser_clicked        (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_treeview_vols_cursor_changed        (GtkTreeView     *treeview,
                                        gpointer         user_data)
{

}


void
on_treeview_vols_row_activated         (GtkTreeView     *treeview,
                                        GtkTreePath     *path,
                                        GtkTreeViewColumn *column,
                                        gpointer         user_data)
{

}


void
on_btn_vg_actualiser_clicked           (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_btn_vg_modifier_clicked             (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_btn_vg_annuler_vol_clicked          (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_btn_vg_supprimer_clicked            (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_btn_mod_charger_clicked             (GtkEntry        *entry,
                                        gpointer         user_data)
{

}


void
on_aj_passagers_changed                (GtkSpinButton   *spinbutton,
                                        gpointer         user_data)
{

}


void
on_spinbutton7_changed                 (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_spinbutton8_changed                 (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_spinbutton9_changed                 (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_spinbutton10_changed                (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_spinbutton11_changed                (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_spinbutton12_changed                (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_spinbutton13_changed                (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_spinbutton14_changed                (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_spinbutton15_changed                (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_spinbutton16_changed                (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_combo_mod_avion_changed             (GtkComboBox     *combobox,
                                        gpointer         user_data)
{

}


void
on_btn_mod_affecter_clicked            (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_button57_clicked                    (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_btn_mod_enregistrer_clicked         (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_btn_mod_vider_clicked               (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_btn_mod_annuler_vol_clicked         (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_button61_clicked                    (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_treeview_aj_recents_cursor_changed  (GtkTreeView     *treeview,
                                        gpointer         user_data)
{

}


void
on_btn_aj_supprimer_clicked            (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_button83_clicked                    (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_gpers_ajout_nj_changed              (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_gpers_ajout_nm_changed              (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_gpers_ajout_na_changed              (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_gpers_ajout_ej_changed              (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_gpers_ajout_em_changed              (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_gpers_ajout_ea_changed              (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_button102_clicked                   (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_button89_clicked                    (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_treeview16_row_activated            (GtkTreeView     *treeview,
                                        GtkTreePath     *path,
                                        GtkTreeViewColumn *column,
                                        gpointer         user_data)
{

}


void
on_notebook2_realize                   (GtkWidget       *widget,
                                        gpointer         user_data)
{

}


void
on_spin_filtre_capacite_min_changed    (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_spin_filtre_capacite_max_changed    (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_btn_reinitialiser_clicked           (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_btn_rechercher_clicked              (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_btn_actualiser_clicked              (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_btn_ouvrir_ajouter_clicked          (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_btn_ouvrir_modifier_clicked         (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_btn_supprimer_clicked               (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_btn_ouvrir_disponibilite_clicked    (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_btn_ouvrir_consulter_clicked        (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_spin_ajout_capacite_changed         (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_spin_ajout_vols_changed             (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_spin_ajout_places_reservees_changed (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_btn_ajout_effacer_clicked           (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_btn_ajouter_clicked                 (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_btn_modif_charger_clicked           (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_spin_modif_capacite_changed         (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_spin_modif_vols_changed             (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_spin_modif_places_reservees_changed (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_btn_modif_annuler_clicked           (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_btn_modifier_clicked                (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_spin_dispo_places_changed           (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_btn_dispo_rechercher_clicked        (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_spin_calc_capacite_changed          (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_spin_calc_reservees_changed         (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_btn_consulter_rechercher_clicked    (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_treeview17_row_activated            (GtkTreeView     *treeview,
                                        GtkTreePath     *path,
                                        GtkTreeViewColumn *column,
                                        gpointer         user_data)
{

}


void
on_perso_jour_changed                  (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_perso_mois_changed                  (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_perso_exp_changed                   (GtkEditable     *editable,
                                        gpointer         user_data)
{

}


void
on_button90_clicked                    (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_button91_clicked                    (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_buttonmodifiervosinformations_clicked
                                        (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_treeview18_row_activated            (GtkTreeView     *treeview,
                                        GtkTreePath     *path,
                                        GtkTreeViewColumn *column,
                                        gpointer         user_data)
{

}


void
on_buttonmodificationvoyage_clicked    (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_button95_clicked                    (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_button96_clicked                    (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_treeview19_row_activated            (GtkTreeView     *treeview,
                                        GtkTreePath     *path,
                                        GtkTreeViewColumn *column,
                                        gpointer         user_data)
{

}


void
on_button98_clicked                    (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_button99_clicked                    (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_button103_clicked                   (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_buttonaffectation_clicked           (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_button_passenger_edit_cancel_clicked
                                        (GtkButton       *button,
                                        gpointer         user_data)
{

}

