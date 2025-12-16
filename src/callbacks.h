#ifndef CALLBACKS_H
#define CALLBACKS_H
#include <gtk/gtk.h>


void
on_Administrateur_activate             (GtkMenuItem     *menuitem,
                                        gpointer         user_data);

void
on_Coach_activate                      (GtkMenuItem     *menuitem,
                                        gpointer         user_data);

void
on_Adh__rant_activate                  (GtkMenuItem     *menuitem,
                                        gpointer         user_data);

void
on_buttonMSGCONTACT_clicked            (GtkButton       *button,
                                        gpointer         user_data);

gboolean
on_Espace_Administrateur_focus_in_event
                                        (GtkWidget       *widget,
                                        GdkEventFocus   *event,
                                        gpointer         user_data);

void
on_buttonDECONNEXIONADMIN_clicked      (GtkButton       *button,
                                        gpointer         user_data);

void
on_buttonModifAdmin_clicked            (GtkButton       *button,
                                        gpointer         user_data);

void
on_treeviewAjout_row_activated         (GtkTreeView     *treeview,
                                        GtkTreePath     *path,
                                        GtkTreeViewColumn *column,
                                        gpointer         user_data);

void
on_entryRecherche_changed              (GtkEditable     *editable,
                                        gpointer         user_data);

void
on_buttonModif_clicked                 (GtkButton       *button,
                                        gpointer         user_data);

void
on_buttonSupprimer_clicked             (GtkButton       *button,
                                        gpointer         user_data);

void
on_buttonAjout_clicked                 (GtkButton       *button,
                                        gpointer         user_data);

void
on_buttonAfficher_clicked              (GtkButton       *button,
                                        gpointer         user_data);

void
on_buttonQuit_clicked                  (GtkButton       *button,
                                        gpointer         user_data);

void
on_buttonRappel_clicked                (GtkButton       *button,
                                        gpointer         user_data);

void
on_buttonInscritEvenement_clicked      (GtkButton       *button,
                                        gpointer         user_data);

void
on_treeviewCoach_row_activated         (GtkTreeView     *treeview,
                                        GtkTreePath     *path,
                                        GtkTreeViewColumn *column,
                                        gpointer         user_data);

void
on_buttonInscritCours_clicked          (GtkButton       *button,
                                        gpointer         user_data);

void
on_buttonAccepter_clicked              (GtkButton       *button,
                                        gpointer         user_data);

void
on_buttonNon_clicked                   (GtkButton       *button,
                                        gpointer         user_data);

void
on_buttonOui_clicked                   (GtkButton       *button,
                                        gpointer         user_data);

gboolean
on_windowError_focus_in_event          (GtkWidget       *widget,
                                        GdkEventFocus   *event,
                                        gpointer         user_data);

gboolean
on_labelError_focus_in_event           (GtkWidget       *widget,
                                        GdkEventFocus   *event,
                                        gpointer         user_data);

gboolean
on_windowAjout_focus_in_event          (GtkWidget       *widget,
                                        GdkEventFocus   *event,
                                        gpointer         user_data);

void
on_windowAjout_destroy                 (GtkObject       *object,
                                        gpointer         user_data);

void
on_buttonAjouterWindow_clicked         (GtkButton       *button,
                                        gpointer         user_data);

void
on_radiobuttonHomme_toggled            (GtkToggleButton *togglebutton,
                                        gpointer         user_data);

void
on_radiobuttonFemme_toggled            (GtkToggleButton *togglebutton,
                                        gpointer         user_data);

gboolean
on_windowModif_focus_in_event          (GtkWidget       *widget,
                                        GdkEventFocus   *event,
                                        gpointer         user_data);

void
on_windowModif_destroy                 (GtkObject       *object,
                                        gpointer         user_data);

void
on_buttonModifierWindow_clicked        (GtkButton       *button,
                                        gpointer         user_data);

void
on_buttonModifAdminWindow_clicked      (GtkButton       *button,
                                        gpointer         user_data);


void on_buttonConnecter_clicked(GtkButton *button, gpointer user_data);
extern GtkWidget *treeviewCoach;
extern GtkListStore *list_storeCoach;
extern GtkWidget *checkbuttonPerteCoach;
extern GtkWidget *checkbuttonRemiseCoach;
extern GtkWidget *checkbuttonPriseCoach;
extern GtkWidget *checkbuttonRenforcementCoach;
extern GtkWidget *checkbuttonSalle;
extern GtkWidget *checkbuttonDomicile;
extern GtkWidget *checkbuttonEnligne;
extern GtkWidget *checkbuttonMatin;
extern GtkWidget *checkbuttonMidi;
extern GtkWidget *checkbuttonSoir;
extern GtkWidget *radiobuttonFemmeCoach;
extern GtkWidget *radiobuttonHommeCoach;
extern GtkWidget *radiobuttonAucun;
extern GtkWidget *checkbuttonCrossfit;
extern GtkWidget *checkbuttonNatation;
extern GtkWidget *checkbuttonDanse;
extern GtkWidget *checkbuttonKick;

// Callbacks
void on_buttonAfficherCoach_clicked(GtkButton *button, gpointer user_data);
void on_buttonActualiser_clicked(GtkButton *button, gpointer user_data);
void on_buttonDemander_clicked(GtkButton *button, gpointer user_data);

// Fonction pour charger les coachs
void charger_coachs();

#endif
