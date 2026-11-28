#ifdef HAVE_CONFIG_H
#  include <config.h>
#endif

#include <gtk/gtk.h>

#include "callbacks.h"
#include "interface.h"
#include "support.h"


void
on_button1_clicked                     (GtkWidget       *wid,
                                        gpointer         user_data)
{
	GtkWidget *d=lookup_widget(wid,"spinbutton_day");
	GtkWidget *m=lookup_widget(wid,"spinbutton_month");
	GtkWidget *y=lookup_widget(wid,"spinbutton_year");
	GtkWidget *output=lookup_widget(wid,"label_date");
	char date[50];
	snprintf(date,sizeof(date),"%d/%d/%d",gtk_spin_button_get_value_as_int(GTK_SPIN_BUTTON(d)),gtk_spin_button_get_value_as_int(GTK_SPIN_BUTTON(m)),gtk_spin_button_get_value_as_int(GTK_SPIN_BUTTON(y)));
	gtk_label_set_text(GTK_LABEL(output),date);
}

