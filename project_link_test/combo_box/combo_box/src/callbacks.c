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
	GtkWidget * rzouga=lookup_widget(wid,"comboboxentry1");
	GtkWidget * output=lookup_widget(wid,"label1");
	rzouga = gtk_bin_get_child(GTK_BIN(rzouga));
	gtk_label_set_text(GTK_LABEL(output),gtk_entry_get_text(GTK_ENTRY(rzouga)));
}

