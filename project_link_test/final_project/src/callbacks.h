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
void
on_button_admin_passenger_add_clicked  (GtkButton       *button,
                                        gpointer         user_data);

void
on_button_admin_passenger_edit_clicked (GtkButton       *button,
                                        gpointer         user_data);

void
on_button_admin_passenger_delete_clicked
                                        (GtkButton       *button,
                                        gpointer         user_data);

void
on_btn_vg_rechercher_clicked           (GtkButton       *button,
                                        gpointer         user_data);

void
on_btn_vg_reinitialiser_clicked        (GtkButton       *button,
                                        gpointer         user_data);

void
on_treeview_vols_cursor_changed        (GtkTreeView     *treeview,
                                        gpointer         user_data);

void
on_treeview_vols_row_activated         (GtkTreeView     *treeview,
                                        GtkTreePath     *path,
                                        GtkTreeViewColumn *column,
                                        gpointer         user_data);

void
on_btn_vg_actualiser_clicked           (GtkButton       *button,
                                        gpointer         user_data);

void
on_btn_vg_modifier_clicked             (GtkButton       *button,
                                        gpointer         user_data);

void
on_btn_vg_annuler_vol_clicked          (GtkButton       *button,
                                        gpointer         user_data);

void
on_btn_vg_supprimer_clicked            (GtkButton       *button,
                                        gpointer         user_data);

void
on_btn_mod_charger_clicked             (GtkEntry        *entry,
                                        gpointer         user_data);

void
on_aj_passagers_changed                (GtkSpinButton   *spinbutton,
                                        gpointer         user_data);

void
on_spinbutton7_changed                 (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_spinbutton8_changed                 (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_spinbutton9_changed                 (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_spinbutton10_changed                (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_spinbutton11_changed                (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_spinbutton12_changed                (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_spinbutton13_changed                (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_spinbutton14_changed                (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_spinbutton15_changed                (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_spinbutton16_changed                (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_combo_mod_avion_changed             (GtkComboBox     *combobox,
                                        gpointer         user_data);

void
on_btn_mod_affecter_clicked            (GtkButton       *button,
                                        gpointer         user_data);

void
on_button57_clicked                    (GtkButton       *button,
                                        gpointer         user_data);

void
on_btn_mod_enregistrer_clicked         (GtkButton       *button,
                                        gpointer         user_data);

void
on_btn_mod_vider_clicked               (GtkButton       *button,
                                        gpointer         user_data);

void
on_btn_mod_annuler_vol_clicked         (GtkButton       *button,
                                        gpointer         user_data);

void
on_button61_clicked                    (GtkButton       *button,
                                        gpointer         user_data);

void
on_treeview_aj_recents_cursor_changed  (GtkTreeView     *treeview,
                                        gpointer         user_data);

void
on_btn_aj_supprimer_clicked            (GtkButton       *button,
                                        gpointer         user_data);

void
on_button83_clicked                    (GtkButton       *button,
                                        gpointer         user_data);

void
on_gpers_ajout_nj_changed              (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_gpers_ajout_nm_changed              (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_gpers_ajout_na_changed              (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_gpers_ajout_ej_changed              (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_gpers_ajout_em_changed              (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_gpers_ajout_ea_changed              (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_button102_clicked                   (GtkButton       *button,
                                        gpointer         user_data);

void
on_button89_clicked                    (GtkButton       *button,
                                        gpointer         user_data);

void
on_treeview16_row_activated            (GtkTreeView     *treeview,
                                        GtkTreePath     *path,
                                        GtkTreeViewColumn *column,
                                        gpointer         user_data);

void
on_notebook2_realize                   (GtkWidget       *widget,
                                        gpointer         user_data);

void
on_spin_filtre_capacite_min_changed    (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_spin_filtre_capacite_max_changed    (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_btn_reinitialiser_clicked           (GtkButton       *button,
                                        gpointer         user_data);

void
on_btn_rechercher_clicked              (GtkButton       *button,
                                        gpointer         user_data);

void
on_btn_actualiser_clicked              (GtkButton       *button,
                                        gpointer         user_data);

void
on_btn_ouvrir_ajouter_clicked          (GtkButton       *button,
                                        gpointer         user_data);

void
on_btn_ouvrir_modifier_clicked         (GtkButton       *button,
                                        gpointer         user_data);

void
on_btn_supprimer_clicked               (GtkButton       *button,
                                        gpointer         user_data);

void
on_btn_ouvrir_disponibilite_clicked    (GtkButton       *button,
                                        gpointer         user_data);

void
on_btn_ouvrir_consulter_clicked        (GtkButton       *button,
                                        gpointer         user_data);

void
on_spin_ajout_capacite_changed         (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_spin_ajout_vols_changed             (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_spin_ajout_places_reservees_changed (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_btn_ajout_effacer_clicked           (GtkButton       *button,
                                        gpointer         user_data);

void
on_btn_ajouter_clicked                 (GtkButton       *button,
                                        gpointer         user_data);

void
on_btn_modif_charger_clicked           (GtkButton       *button,
                                        gpointer         user_data);

void
on_spin_modif_capacite_changed         (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_spin_modif_vols_changed             (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_spin_modif_places_reservees_changed (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_btn_modif_annuler_clicked           (GtkButton       *button,
                                        gpointer         user_data);

void
on_btn_modifier_clicked                (GtkButton       *button,
                                        gpointer         user_data);

void
on_spin_dispo_places_changed           (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_btn_dispo_rechercher_clicked        (GtkButton       *button,
                                        gpointer         user_data);

void
on_spin_calc_capacite_changed          (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_spin_calc_reservees_changed         (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_btn_consulter_rechercher_clicked    (GtkButton       *button,
                                        gpointer         user_data);

void
on_treeview17_row_activated            (GtkTreeView     *treeview,
                                        GtkTreePath     *path,
                                        GtkTreeViewColumn *column,
                                        gpointer         user_data);

void
on_perso_jour_changed                  (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_perso_mois_changed                  (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_perso_exp_changed                   (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_button90_clicked                    (GtkButton       *button,
                                        gpointer         user_data);

void
on_button91_clicked                    (GtkButton       *button,
                                        gpointer         user_data);

void
on_buttonmodifiervosinformations_clicked
                                        (GtkButton       *button,
                                        gpointer         user_data);

void
on_treeview18_row_activated            (GtkTreeView     *treeview,
                                        GtkTreePath     *path,
                                        GtkTreeViewColumn *column,
                                        gpointer         user_data);

void
on_buttonmodificationvoyage_clicked    (GtkButton       *button,
                                        gpointer         user_data);

void
on_button95_clicked                    (GtkButton       *button,
                                        gpointer         user_data);

void
on_button96_clicked                    (GtkButton       *button,
                                        gpointer         user_data);

void
on_treeview19_row_activated            (GtkTreeView     *treeview,
                                        GtkTreePath     *path,
                                        GtkTreeViewColumn *column,
                                        gpointer         user_data);

void
on_button98_clicked                    (GtkButton       *button,
                                        gpointer         user_data);

void
on_button99_clicked                    (GtkButton       *button,
                                        gpointer         user_data);

void
on_button103_clicked                   (GtkButton       *button,
                                        gpointer         user_data);

void
on_buttonaffectation_clicked           (GtkButton       *button,
                                        gpointer         user_data);

void
on_button_passenger_edit_cancel_clicked
                                        (GtkButton       *button,
                                        gpointer         user_data);
