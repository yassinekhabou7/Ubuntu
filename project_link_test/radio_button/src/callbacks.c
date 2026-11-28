#ifdef HAVE_CONFIG_H
#  include <config.h>
#endif

#include <gtk/gtk.h>

#include "callbacks.h"
#include "interface.h"
#include "support.h"


void
on_button_confirm_clicked              (GtkWidget       *wid,
                                        gpointer         user_data)
{
	GtkWidget *male=lookup_widget(wid,"radiobutton_male");
	GtkWidget *female=lookup_widget(wid,"radiobutton_female");
	GtkWidget *output=lookup_widget(wid,"label_sex");
	if(gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(male)))
		{gtk_label_set_text(GTK_LABEL(output),"you are a male");}
	else if(gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(female)))
		{gtk_label_set_text(GTK_LABEL(output),"you are a female");}
	
}

