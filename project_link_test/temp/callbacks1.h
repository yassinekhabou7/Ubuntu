#include <gtk/gtk.h>
#include "passenger.h"
#include <string.h>

extern GtkWidget *passenger_main_window;
extern GtkWidget *admin_main_window;
extern GtkWidget *personnel_main_window;
extern GtkWidget *personnel_edit_window;
extern GtkWidget *login_window;
extern GtkWidget *admin_edit_passenger_window;
void aff_tree(GtkWidget *liste);
void vider(GtkWidget *liste);


void on_button_passenger_edit_confirm_clicked(GtkWidget *button, gpointer user_data);

void
on_button_login_clicked                (GtkWidget       *button,
                                        gpointer         user_data);

