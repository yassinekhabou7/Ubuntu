#ifdef HAVE_CONFIG_H
#  include <config.h>
#endif

#include <gtk/gtk.h>

#include "callbacks.h"
#include "interface.h"
#include "support.h"
#include <string.h>


void
on_button_save_clicked                 (GtkWidget       *wid,
                                        gpointer         user_data)
{
	GtkWidget *title=lookup_widget(wid,"entry_title");
	GtkWidget *name=lookup_widget(wid,"entry_name");
	GtkWidget *time=lookup_widget(wid,"spinbutton_time");
	char nom[30],titre[50];
	int dur;
	strcpy(nom,gtk_entry_get_text(GTK_ENTRY(name)));
	strcpy(titre,gtk_entry_get_text(GTK_ENTRY(title)));
	dur=gtk_spin_button_get_value_as_int(GTK_SPIN_BUTTON(time));
	FILE *g=fopen("emprunts.txt","a");
	if(g != NULL){
		fprintf(g,"%s %s %d\n",titre,nom,dur);
		fclose(g);
	}
	else{return;}
}

