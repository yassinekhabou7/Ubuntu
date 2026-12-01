#ifdef HAVE_CONFIG_H
#  include <config.h>
#endif

#include <gtk/gtk.h>

#include "callbacks.h"
#include "interface.h"
#include "support.h"


void
on_button_sign_clicked                 (GtkWidget       *wid,
                                        gpointer         user_data)
{
	GtkWidget *check=lookup_widget(wid,"checkbutton");
	//GtkWidget *confirm=lookup_widget(wid,"button_sign");
	GtkWidget *output=lookup_widget(wid,"label_sign");
	if (gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(check))){
		gtk_label_set_text(GTK_LABEL(output),"compte créé");}
	else {gtk_label_set_text(GTK_LABEL(output),"veuillez accepter les conditions");}
}

