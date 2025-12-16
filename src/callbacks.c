#ifdef HAVE_CONFIG_H
#  include <config.h>
#endif

#include <gtk/gtk.h>
#include <string.h>
#include "Adherent.h"
#include "callbacks.h"
#include "interface.h"
#include "support.h"
#include "adherent_widgets.h"

#include <stdbool.h>  //pour bool, true, false
#include <ctype.h>    //pour isdigit, isalpha, islower, isupper

bool verify_id(const char *id) {
    if (strlen(id) != 8) return false;   //exactement 8 caractères
    for (int i = 0; i < 8; i++) {
        if (!isdigit(id[i])) return false;
    }
    return true;
}

// Vérifie que le code postal est exactement 4 chiffres
/*bool verify_codepostal(const char *cp) {
    if (strlen(cp) != 4) return false;   // exactement 4 caractères
    for (int i = 0; i < 4; i++) {
        if (!isdigit(cp[i])) return false;
    }
    return true;
}*/

bool verify_password(const char *mdp) {
    bool has_lower = false, has_upper = false, has_digit = false;
    for (int i = 0; i < strlen(mdp); i++) {
        if (islower(mdp[i])) has_lower = true;
        if (isupper(mdp[i])) has_upper = true;
        if (isdigit(mdp[i])) has_digit = true;
    }
    return has_lower && has_upper && has_digit;
}

bool verify_text(const char *text) {
    if (strlen(text) == 0) return false;
    for (int i = 0; i < strlen(text); i++) {
        if (!isalpha(text[i]) && text[i] != ' ' && text[i] != '-') return false;
    }
    return true;
}

bool verify_phone(const char *phone) {
    if (strlen(phone) != 8) return false;
    for (int i = 0; i < 8; i++) {
        if (!isdigit(phone[i])) return false;
    }
    return true;
}
char CURRENT_ID[20] = "";
void load_images(GtkWidget *window)
{
    GtkWidget *image;
image = lookup_widget(window, "imageACCEUIL");
gtk_image_set_from_file(GTK_IMAGE(image), "images/Acceuil.jpg");
image = lookup_widget(window, "imageAEROBIC");
gtk_image_set_from_file(GTK_IMAGE(image), "images/aerobic.jpeg");
image = lookup_widget(window, "imageTime1");
gtk_image_set_from_file(GTK_IMAGE(image), "images/alarm-clock.png");
image = lookup_widget(window, "imageTime2");
gtk_image_set_from_file(GTK_IMAGE(image), "images/alarm-clock.png");
image = lookup_widget(window, "imageTime3");
gtk_image_set_from_file(GTK_IMAGE(image), "images/alarm-clock.png");
image = lookup_widget(window, "imageTime4");
gtk_image_set_from_file(GTK_IMAGE(image), "images/alarm-clock.png");
image = lookup_widget(window, "imageTime5");
gtk_image_set_from_file(GTK_IMAGE(image), "images/alarm-clock.png");
image = lookup_widget(window, "imageTime6");
gtk_image_set_from_file(GTK_IMAGE(image), "images/alarm-clock.png");
image = lookup_widget(window, "imageTime7");
gtk_image_set_from_file(GTK_IMAGE(image), "images/alarm-clock.png");
image = lookup_widget(window, "imageAVATAR");
gtk_image_set_from_file(GTK_IMAGE(image), "images/avatar.jpeg");
image = lookup_widget(window, "imageBANC");
gtk_image_set_from_file(GTK_IMAGE(image), "images/banc.jpeg");
image = lookup_widget(window, "imageBARRES");
gtk_image_set_from_file(GTK_IMAGE(image), "images/barre_olympique.jpeg");
image = lookup_widget(window, "imageCARDIO");
gtk_image_set_from_file(GTK_IMAGE(image), "images/cardio.jpeg");
image = lookup_widget(window, "imageCONNEXION");
gtk_image_set_from_file(GTK_IMAGE(image), "images/connexion.jpeg");
image = lookup_widget(window, "imageCONTACT");
gtk_image_set_from_file(GTK_IMAGE(image), "images/contact.png");
image = lookup_widget(window, "imageCOURS");
gtk_image_set_from_file(GTK_IMAGE(image), "images/cours_collectifs.jpeg");
image = lookup_widget(window, "imageCROSSFIT");
gtk_image_set_from_file(GTK_IMAGE(image), "images/cross_fit.jpeg");
image = lookup_widget(window, "imageDANSE");
gtk_image_set_from_file(GTK_IMAGE(image), "images/danse_orientale.jpeg");
image = lookup_widget(window, "imageELLIPTIQUE");
gtk_image_set_from_file(GTK_IMAGE(image), "images/elliptique.jpeg");
image = lookup_widget(window, "imageEMAIL");
gtk_image_set_from_file(GTK_IMAGE(image), "images/envelope.png");
image = lookup_widget(window, "imageCARDIOTRAINING");
gtk_image_set_from_file(GTK_IMAGE(image), "images/espace_cardio.jpeg");
image = lookup_widget(window, "imageFITNESS");
gtk_image_set_from_file(GTK_IMAGE(image), "images/espace_fitness.jpeg");
image = lookup_widget(window, "imageESPACEMUSCULATION");
gtk_image_set_from_file(GTK_IMAGE(image), "images/espace_musculation.jpeg");
image = lookup_widget(window, "imageFB");
gtk_image_set_from_file(GTK_IMAGE(image), "images/facebook.png");
image = lookup_widget(window, "imageBHALTERES");
gtk_image_set_from_file(GTK_IMAGE(image), "images/halteres.jpeg");
image = lookup_widget(window, "imageBIENVENUE");
gtk_image_set_from_file(GTK_IMAGE(image), "images/images.png");
image = lookup_widget(window, "imageKICK");
gtk_image_set_from_file(GTK_IMAGE(image), "images/kick_boxing.jpeg");
image = lookup_widget(window, "imageLOCATION");
gtk_image_set_from_file(GTK_IMAGE(image), "images/marker.png");
image = lookup_widget(window, "imageMUSCULATION");
gtk_image_set_from_file(GTK_IMAGE(image), "images/musculation.jpeg");
image = lookup_widget(window, "imageNATATION");
gtk_image_set_from_file(GTK_IMAGE(image), "images/natation.jpeg");
image = lookup_widget(window, "imageNEXTLEVELGYM");
gtk_image_set_from_file(GTK_IMAGE(image), "images/NEXTLEVELGYM.png");
image = lookup_widget(window, "imagePHONE");
gtk_image_set_from_file(GTK_IMAGE(image), "images/phone-plus(1).png");
image = lookup_widget(window, "imageRAMEURS");
gtk_image_set_from_file(GTK_IMAGE(image), "images/rameurs_challenge.jpeg");
image = lookup_widget(window, "imageSMITH");
gtk_image_set_from_file(GTK_IMAGE(image), "images/smith_machine.jpeg");
image = lookup_widget(window, "imageSOIREE");
gtk_image_set_from_file(GTK_IMAGE(image), "images/soiree_membres.jpeg");
image = lookup_widget(window, "imageTAPISS");
gtk_image_set_from_file(GTK_IMAGE(image), "images/tapis_du_sol.jpeg");
image = lookup_widget(window, "imageTAPISR");
gtk_image_set_from_file(GTK_IMAGE(image), "images/tapis_roulante.jpeg");
image = lookup_widget(window, "imageTOURNOI");
gtk_image_set_from_file(GTK_IMAGE(image), "images/tournoi_fitness.jpeg");
image = lookup_widget(window, "imageVELO");
gtk_image_set_from_file(GTK_IMAGE(image), "images/vélo.jpeg");
image = lookup_widget(window, "imageYOGA");
gtk_image_set_from_file(GTK_IMAGE(image), "images/yoga.jpeg");
image = lookup_widget(window, "imageZUMBA");
gtk_image_set_from_file(GTK_IMAGE(image), "images/zumba.jpeg");
}
void
on_Administrateur_activate             (GtkMenuItem     *menuitem,
                                        gpointer         user_data)
{

}


void
on_Coach_activate                      (GtkMenuItem     *menuitem,
                                        gpointer         user_data)
{

}


void
on_Adh__rant_activate                  (GtkMenuItem     *menuitem,
                                        gpointer         user_data)
{

}


void
on_buttonMSGCONTACT_clicked            (GtkButton       *button,
                                        gpointer         user_data)
{

}


gboolean
on_Espace_Administrateur_focus_in_event
                                        (GtkWidget       *widget,
                                        GdkEventFocus   *event,
                                        gpointer         user_data)
{

  return FALSE;
}


void
on_buttonDECONNEXIONADMIN_clicked      (GtkButton       *button,
                                        gpointer         user_data)
{
    GtkWidget *espace_admin;
    GtkWidget *nextlevel;
    
    //Fermer l'espace admin
    espace_admin = lookup_widget(GTK_WIDGET(button), "Espace_Administrateur");
    if (espace_admin != NULL) {
        gtk_widget_hide(espace_admin);
    }
    
    //ouvrir  une autre fois la fenêtre NEXTLEVEL
    nextlevel = create_NEXTLEVEL_GYM();
    gtk_widget_show(nextlevel);
}


void
on_buttonModifAdmin_clicked            (GtkButton       *button,
                                        gpointer         user_data)
{
    GtkWidget *windowModif;
    
    //Ouvrir la fenêtre de modifi
    windowModif = create_windowModif();
    gtk_widget_show(windowModif);
}


void
on_treeviewAjout_row_activated         (GtkTreeView     *treeview,
                                        GtkTreePath     *path,
                                        GtkTreeViewColumn *column,
                                        gpointer         user_data)
{

}


void
on_entryRecherche_changed              (GtkEditable     *editable,
                                        gpointer         user_data)
{
    GtkWidget *treeview;
    GtkWidget *entry;
    const gchar *text;
    
    entry = GTK_WIDGET(editable);
    text = gtk_entry_get_text(GTK_ENTRY(entry));
    
    //Trouver le TreeView
    treeview = lookup_widget(entry, "treeviewAjout");
    
    if (treeview != NULL) {
        //Actualiser l'affichage 
        afficher_adherent(treeview, (char*)text);
    }
}


void
on_buttonModif_clicked                 (GtkButton       *button,
                                        gpointer         user_data)
{
    GtkWidget *treeview;
    GtkWidget *window;
    GtkWidget *windowModif;
    GtkTreeSelection *selection;
    GtkTreeModel *model;
    GtkTreeIter iter;
    gchar *id;
    Adherent A;
    
    //Récupérer le TreeView
    window = lookup_widget(GTK_WIDGET(button), "Espace_Administrateur");
    treeview = lookup_widget(window, "treeviewAjout");
    
    if (treeview == NULL) return;
    
    selection = gtk_tree_view_get_selection(GTK_TREE_VIEW(treeview));
    
    if (gtk_tree_selection_get_selected(selection, &model, &iter)) {
        //Récupérer l'ID 
        gtk_tree_model_get(model, &iter, 0, &id, -1);
        strncpy(CURRENT_ID, id, sizeof(CURRENT_ID) - 1);
CURRENT_ID[sizeof(CURRENT_ID) - 1] = '\0';

        g_print("ID sélectionné: %s\n", id);
        
        //Charger les données 
        A = rempliredit("adherents.txt", id);
        
        if (strlen(A.Id) > 0) {
            //Ouvrir la fenêtre de modif
            windowModif = create_windowModif();
            gtk_widget_show(windowModif);
           
            
            GtkWidget *entryMdpModif = lookup_widget(windowModif, "entryMdpModif");
            GtkWidget *entryNomModif = lookup_widget(windowModif, "entryNomModif");
            GtkWidget *entryPrenomModif = lookup_widget(windowModif, "entryPrenomModif");
            GtkWidget *entryAdresseModif = lookup_widget(windowModif, "entryAdresseModif");
            GtkWidget *entryCodePostalModif = lookup_widget(windowModif, "entryCodePostalModif");
            GtkWidget *entryVilleModif = lookup_widget(windowModif, "entryVilleModif");
            GtkWidget *entryNumModif = lookup_widget(windowModif, "entryNumModif");
            GtkWidget *entryEmailModif = lookup_widget(windowModif, "entryEmailModif");
            
            GtkWidget *checkPerteModif = lookup_widget(windowModif, "checkbuttonPerteModif");
            GtkWidget *checkPriseModif = lookup_widget(windowModif, "checkbuttonPriseModif");
            GtkWidget *checkRenforcementModif = lookup_widget(windowModif, "checkbuttonRenforcementModif");
            GtkWidget *checkRemiseModif = lookup_widget(windowModif, "checkbuttonRemiseModif");
            GtkWidget *checkAutreModif = lookup_widget(windowModif, "checkbuttonAutreModif");
            
            GtkWidget *checkEspeceModif = lookup_widget(windowModif, "checkbuttonEspeceModif");
            GtkWidget *checkCarteModif = lookup_widget(windowModif, "checkbuttonCarteModif");
            GtkWidget *checkVirementModif = lookup_widget(windowModif, "checkbuttonVirementModif");
            
            GtkWidget *comboTypeAbModif = lookup_widget(windowModif, "comboboxTypeAbonnementModif");
            
            //afficher les valeurs chargées (ybuggui)
            g_print("Chargé: ID='%s' Nom='%s' Prenom='%s'\n", A.Id, A.Nom, A.Prenom);
            
            //Remplir les champs
           
            
            if (entryMdpModif && g_utf8_validate(A.MotDePasse, -1, NULL))
                gtk_entry_set_text(GTK_ENTRY(entryMdpModif), A.MotDePasse);
            
            if (entryNomModif && g_utf8_validate(A.Nom, -1, NULL))
                gtk_entry_set_text(GTK_ENTRY(entryNomModif), A.Nom);
            
            if (entryPrenomModif && g_utf8_validate(A.Prenom, -1, NULL))
                gtk_entry_set_text(GTK_ENTRY(entryPrenomModif), A.Prenom);
            
            if (entryAdresseModif && g_utf8_validate(A.Adresse, -1, NULL))
                gtk_entry_set_text(GTK_ENTRY(entryAdresseModif), A.Adresse);
            
            if (entryCodePostalModif && g_utf8_validate(A.CodePostal, -1, NULL))
                gtk_entry_set_text(GTK_ENTRY(entryCodePostalModif), A.CodePostal);
            
            if (entryVilleModif && g_utf8_validate(A.Ville, -1, NULL))
                gtk_entry_set_text(GTK_ENTRY(entryVilleModif), A.Ville);
            
            if (entryNumModif && g_utf8_validate(A.NumTelephone, -1, NULL))
                gtk_entry_set_text(GTK_ENTRY(entryNumModif), A.NumTelephone);
            
            if (entryEmailModif && g_utf8_validate(A.Email, -1, NULL))
                gtk_entry_set_text(GTK_ENTRY(entryEmailModif), A.Email);
            
            //Objectifs
            if (checkPerteModif)
                gtk_toggle_button_set_active(GTK_TOGGLE_BUTTON(checkPerteModif), A.Perte);
            if (checkPriseModif)
                gtk_toggle_button_set_active(GTK_TOGGLE_BUTTON(checkPriseModif), A.Prise);
            if (checkRenforcementModif)
                gtk_toggle_button_set_active(GTK_TOGGLE_BUTTON(checkRenforcementModif), A.Renforcement);
            if (checkRemiseModif)
                gtk_toggle_button_set_active(GTK_TOGGLE_BUTTON(checkRemiseModif), A.Remise);
            if (checkAutreModif)
                gtk_toggle_button_set_active(GTK_TOGGLE_BUTTON(checkAutreModif), A.Autre);
            
            //Mode de paiement 
            if (checkEspeceModif)
                gtk_toggle_button_set_active(GTK_TOGGLE_BUTTON(checkEspeceModif), FALSE);
            if (checkCarteModif)
                gtk_toggle_button_set_active(GTK_TOGGLE_BUTTON(checkCarteModif), FALSE);
            if (checkVirementModif)
                gtk_toggle_button_set_active(GTK_TOGGLE_BUTTON(checkVirementModif), FALSE);
            
            //mode de paiement
            if (strcmp(A.ModeDePaiement, "Espece") == 0 && checkEspeceModif)
                gtk_toggle_button_set_active(GTK_TOGGLE_BUTTON(checkEspeceModif), TRUE);
            else if (strcmp(A.ModeDePaiement, "Carte") == 0 && checkCarteModif)
                gtk_toggle_button_set_active(GTK_TOGGLE_BUTTON(checkCarteModif), TRUE);
            else if (strcmp(A.ModeDePaiement, "Virement") == 0 && checkVirementModif)
                gtk_toggle_button_set_active(GTK_TOGGLE_BUTTON(checkVirementModif), TRUE);
            
            //Type d'abonnement
            if (comboTypeAbModif) {
                if (strcmp(A.TypeAbonnement, "Mensuel") == 0)
                    gtk_combo_box_set_active(GTK_COMBO_BOX(comboTypeAbModif), 0);
                else if (strcmp(A.TypeAbonnement, "Trimestriel") == 0)
                    gtk_combo_box_set_active(GTK_COMBO_BOX(comboTypeAbModif), 1);
                else if (strcmp(A.TypeAbonnement, "Annuel") == 0)
                    gtk_combo_box_set_active(GTK_COMBO_BOX(comboTypeAbModif), 2);
            }
        } else {
            GtkWidget *error = gtk_message_dialog_new(GTK_WINDOW(window),
                                                     GTK_DIALOG_MODAL,
                                                     GTK_MESSAGE_ERROR,
                                                     GTK_BUTTONS_OK,
                                                     "Adhérent introuvable!");
            gtk_dialog_run(GTK_DIALOG(error));
            gtk_widget_destroy(error);
        }
        
        g_free(id);
    } else {
        GtkWidget *error = gtk_message_dialog_new(GTK_WINDOW(window),
                                                 GTK_DIALOG_MODAL,
                                                 GTK_MESSAGE_WARNING,
                                                 GTK_BUTTONS_OK,
                                                 "Veuillez sélectionner un adhérent à modifier!");
        gtk_dialog_run(GTK_DIALOG(error));
        gtk_widget_destroy(error);
    }
}


void
on_buttonSupprimer_clicked             (GtkButton       *button,
                                        gpointer         user_data)
{
    GtkWidget *treeview;
    GtkWidget *window;
    GtkTreeSelection *selection;
    GtkTreeModel *model;
    GtkTreeIter iter;
    gchar *id;
    int result;
    
    //Récupérer le TreeView
    window = lookup_widget(GTK_WIDGET(button), "Espace_Administrateur");
    treeview = lookup_widget(window, "treeviewAjout");
    
    if (treeview == NULL) return;
    
    selection = gtk_tree_view_get_selection(GTK_TREE_VIEW(treeview));
    
    if (gtk_tree_selection_get_selected(selection, &model, &iter)) {
        //Récupérer l'ID 
        gtk_tree_model_get(model, &iter, 0, &id, -1); 
g_print("ID à supprimer = '%s'\n", id);
        
       //confirmation
        GtkWidget *dialog = gtk_message_dialog_new(GTK_WINDOW(window),
                                                   GTK_DIALOG_MODAL,
                                                   GTK_MESSAGE_QUESTION,
                                                   GTK_BUTTONS_YES_NO,
                                                   "Êtes-vous sûr de vouloir supprimer cet adhérent?");
        
        if (gtk_dialog_run(GTK_DIALOG(dialog)) == GTK_RESPONSE_YES) {
            result = supprimer_adherent("adherents.txt", id);
            
            if (result == 1) {
                GtkWidget *success = gtk_message_dialog_new(GTK_WINDOW(window),
                                                           GTK_DIALOG_MODAL,
                                                           GTK_MESSAGE_INFO,
                                                           GTK_BUTTONS_OK,
                                                           "Adhérent supprimé avec succès!");
                gtk_dialog_run(GTK_DIALOG(success));
                gtk_widget_destroy(success);
                
                //Actualiser le TreeView
                afficher_adherent(treeview, "");
            }
        }
        
        gtk_widget_destroy(dialog);
        g_free(id);
    } else {
        GtkWidget *error = gtk_message_dialog_new(GTK_WINDOW(window),
                                                  GTK_DIALOG_MODAL,
                                                  GTK_MESSAGE_WARNING,
                                                  GTK_BUTTONS_OK,
                                                  "Veuillez sélectionner un adhérent à supprimer!");
        gtk_dialog_run(GTK_DIALOG(error));
        gtk_widget_destroy(error);
    }
}


void
on_buttonAjout_clicked                 (GtkButton       *button,
                                        gpointer         user_data)
{
    GtkWidget *windowAjout;
    
    //Ouvrir la fenêtre ajout
    windowAjout = create_windowAjout();
    gtk_widget_show(windowAjout);
}


void
on_buttonAfficher_clicked              (GtkButton       *button,
                                        gpointer         user_data)
{
    GtkWidget *treeview;
    GtkWidget *window;
    
    window = lookup_widget(GTK_WIDGET(button), "Espace_Administrateur");
    treeview = lookup_widget(window, "treeviewAjout");
    
    if (treeview != NULL) {
        afficher_adherent(treeview, "");
    }
}


void
on_buttonQuit_clicked                  (GtkButton       *button,
                                        gpointer         user_data)
{
    gtk_main_quit();
}


void
on_buttonRappel_clicked                (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_buttonInscritEvenement_clicked      (GtkButton       *button,
                                        gpointer         user_data)
{



}

void
on_buttonInscritCours_clicked          (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_buttonAccepter_clicked              (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_buttonNon_clicked                   (GtkButton       *button,
                                        gpointer         user_data)
{

}


void
on_buttonOui_clicked                   (GtkButton       *button,
                                        gpointer         user_data)
{

}


gboolean
on_windowError_focus_in_event          (GtkWidget       *widget,
                                        GdkEventFocus   *event,
                                        gpointer         user_data)
{

  return FALSE;
}


gboolean
on_labelError_focus_in_event           (GtkWidget       *widget,
                                        GdkEventFocus   *event,
                                        gpointer         user_data)
{

  return FALSE;
}


gboolean
on_windowAjout_focus_in_event          (GtkWidget       *widget,
                                        GdkEventFocus   *event,
                                        gpointer         user_data)
{

  return FALSE;
}


void
on_windowAjout_destroy                 (GtkObject       *object,
                                        gpointer         user_data)
{

}


void
on_buttonAjouterWindow_clicked         (GtkButton       *button,
                                        gpointer         user_data)
{
    GtkWidget *window;
    GtkWidget *treeview;
    Adherent A;
    memset(&A, 0, sizeof(Adherent));
    int result;
int val = 1;        
    bool valid = true;
    window = lookup_widget(GTK_WIDGET(button), "windowAjout");
    
    GtkWidget *win = gtk_widget_get_toplevel(GTK_WIDGET(button));
    if (!win) {
        g_print("Erreur : fenêtre principale non trouvée !\n");
        return;
    }

    GtkWidget *entryId = lookup_widget(win, "entryId");
    GtkWidget *labelChampId = lookup_widget(win, "labelChampId");
GtkWidget *labelIdamal = lookup_widget(win, "labelIdamal");
    GtkWidget *entryMdp = lookup_widget(win, "entryMdp");
    GtkWidget *labelChampMdp = lookup_widget(win, "labelChampMdp");
   GtkWidget *labelMdpamal = lookup_widget(win, "labelMdpamal");
    GtkWidget *entryNom = lookup_widget(win, "entryNom");
    GtkWidget *labelChampNom = lookup_widget(win, "labelChampNom");
GtkWidget *labelNomamal = lookup_widget(win, "labelNomamal");
    GtkWidget *entryPrenom = lookup_widget(win, "entryPrenom");
    GtkWidget *labelChampPrenom = lookup_widget(win, "labelChampPrenom");
    GtkWidget *labelPrenomamal = lookup_widget(win, "labelPrenomamal");
    GtkWidget *entryAdresse = lookup_widget(win, "entryAdresse");
    GtkWidget *labelChampAdresse = lookup_widget(win, "labelChampAdresse");
    GtkWidget *labelAdresseamal = lookup_widget(win, "labelAdresseamal");
    GtkWidget *entryCode = lookup_widget(win, "entryCode");
    //GtkWidget *labelCodeamal = lookup_widget(win, "labelCodeamal");
    GtkWidget *entryVille = lookup_widget(win, "entryVille");
    GtkWidget *labelChampVille = lookup_widget(win, "labelChampVille");
    GtkWidget *labelVilleamal = lookup_widget(win, "labelVilleamal");
    GtkWidget *entryNum = lookup_widget(win, "entryNum");
    GtkWidget *labelChampNum = lookup_widget(win, "labelChampNum");
    GtkWidget *labelNumamal = lookup_widget(win, "labelNumamal");
    GtkWidget *entryEmail = lookup_widget(win, "entryEmail");
    GtkWidget *labelChampEmail = lookup_widget(win, "labelChampEmail");
    GtkWidget *labelChampAutorisation = lookup_widget(win, "labelChampAutorisation");
    GtkWidget *labelReglement = lookup_widget(win, "labelReglement");


    GtkWidget *spinDNJour = lookup_widget(win, "spinbuttonDNJour");
    GtkWidget *spinDNMois = lookup_widget(win, "spinbuttonDNMois");
    GtkWidget *spinDNAnnee = lookup_widget(win, "spinbuttonDNAnnee");

    GtkWidget *radioHomme = lookup_widget(win, "radiobuttonHomme");
    GtkWidget *checkAutorisation = lookup_widget(win, "checkbuttonAutorisation");
   

    GtkWidget *checkReglement = lookup_widget(win, "checkbuttonReglement");
    GtkWidget *comboTypeAb = lookup_widget(win, "comboboxTypeAbonnement");
    A.Autorisation = gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkAutorisation));
    A.Reglement = gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkReglement));
    strcpy(A.Id, gtk_entry_get_text(GTK_ENTRY(entryId)));
    strcpy(A.MotDePasse, gtk_entry_get_text(GTK_ENTRY(entryMdp)));
    strcpy(A.Nom, gtk_entry_get_text(GTK_ENTRY(entryNom)));
    strcpy(A.Prenom, gtk_entry_get_text(GTK_ENTRY(entryPrenom)));
    strcpy(A.Adresse, gtk_entry_get_text(GTK_ENTRY(entryAdresse)));
    strcpy(A.CodePostal, gtk_entry_get_text(GTK_ENTRY(entryCode)));
    strcpy(A.Ville, gtk_entry_get_text(GTK_ENTRY(entryVille)));
    strcpy(A.NumTelephone, gtk_entry_get_text(GTK_ENTRY(entryNum)));
    strcpy(A.Email, gtk_entry_get_text(GTK_ENTRY(entryEmail)));
sprintf(A.DateDeNaissance, "%d/%d/%d",
            gtk_spin_button_get_value_as_int(GTK_SPIN_BUTTON(spinDNJour)),
            gtk_spin_button_get_value_as_int(GTK_SPIN_BUTTON(spinDNMois)),
            gtk_spin_button_get_value_as_int(GTK_SPIN_BUTTON(spinDNAnnee)));
    g_print("ID='%s' NOM='%s' PRENOM='%s'\n", A.Id, A.Nom, A.Prenom);
    g_print("val=%d\n", valid);
    g_print("len=%lu %lu %lu\n", strlen(A.Id), strlen(A.Nom), strlen(A.Prenom));


    if (gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(radioHomme)))
        strcpy(A.Sexe, "Homme");
    else
        strcpy(A.Sexe, "Femme");

    A.Autorisation = gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkAutorisation));
    A.Reglement = gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkReglement));


    gchar *type = gtk_combo_box_get_active_text(GTK_COMBO_BOX(comboTypeAb));
    if (type != NULL)
        strcpy(A.TypeAbonnement, type);
    else
        strcpy(A.TypeAbonnement, "");
    g_free(type);

if (strlen(A.Nom) == 0) { gtk_label_set_text(GTK_LABEL(labelChampNom), "Nom vide"); val = 0; }
else gtk_label_set_text(GTK_LABEL(labelChampNom), "");

if (strlen(A.Prenom) == 0) { gtk_label_set_text(GTK_LABEL(labelChampPrenom), "Prenom vide"); val = 0; }
else gtk_label_set_text(GTK_LABEL(labelChampPrenom), "");

if (strlen(A.Id) == 0) { gtk_label_set_text(GTK_LABEL(labelChampId), "ID vide"); val = 0; }
else gtk_label_set_text(GTK_LABEL(labelChampId), "");

if (strlen(A.MotDePasse) == 0) { gtk_label_set_text(GTK_LABEL(labelChampMdp), "MDP vide"); val = 0; }
else gtk_label_set_text(GTK_LABEL(labelChampMdp), "");

if (strlen(A.Adresse) == 0) { gtk_label_set_text(GTK_LABEL(labelChampAdresse), "Adresse vide"); val = 0; }
else gtk_label_set_text(GTK_LABEL(labelChampAdresse), "");

if (strlen(A.Ville) == 0) { gtk_label_set_text(GTK_LABEL(labelChampVille), "Ville vide"); val = 0; }
else gtk_label_set_text(GTK_LABEL(labelChampVille), "");

if (strlen(A.NumTelephone) == 0) { gtk_label_set_text(GTK_LABEL(labelChampNum), "Téléphone vide"); val = 0; }
else gtk_label_set_text(GTK_LABEL(labelChampNum), "");

if (strlen(A.Email) == 0) { gtk_label_set_text(GTK_LABEL(labelChampEmail), "Email vide"); val = 0; }
else gtk_label_set_text(GTK_LABEL(labelChampEmail), "");

if (!gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkAutorisation))) {
    gtk_label_set_text(GTK_LABEL(labelChampAutorisation), "Vérifiez ton autorisation !");
    val = 0;
} else gtk_label_set_text(GTK_LABEL(labelChampAutorisation), "");

if (!gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkReglement))) {
    gtk_label_set_text(GTK_LABEL(labelReglement), "Accepter le reglement !");
    val = 0;
} else gtk_label_set_text(GTK_LABEL(labelReglement), "");



if (!verify_id(A.Id)) { gtk_label_set_text(GTK_LABEL(labelIdamal), "ID invalide ! il faut 8 chiffs exact "); valid = false; }
else gtk_label_set_text(GTK_LABEL(labelIdamal), "");

if (!verify_password(A.MotDePasse)) { gtk_label_set_text(GTK_LABEL(labelMdpamal), "MDP invalide ! il doit contient au min un caractère minus , un majus et un chiff"); valid = false; }
else gtk_label_set_text(GTK_LABEL(labelMdpamal), "");
if (!verify_text(A.Nom)) { gtk_label_set_text(GTK_LABEL(labelNomamal), "Nom invalide !il faut qu'il etre des caractères"); valid = false; } else gtk_label_set_text(GTK_LABEL(labelNomamal), ""); if (!verify_text(A.Prenom)) { gtk_label_set_text(GTK_LABEL(labelPrenomamal), "Prénom invalide !il faut qu'il etre des caractères"); valid = false; } else gtk_label_set_text(GTK_LABEL(labelPrenomamal), ""); if (!verify_text(A.Ville)) { gtk_label_set_text(GTK_LABEL(labelVilleamal), "Ville invalide !il faut qu'il etre des caractères"); valid = false; } else gtk_label_set_text(GTK_LABEL(labelVilleamal), ""); if (!verify_text(A.Adresse)) { gtk_label_set_text(GTK_LABEL(labelAdresseamal), "Adresse invalide ! il faut qu'il etre des caractères"); valid = false; } else gtk_label_set_text(GTK_LABEL(labelAdresseamal), "");
if (!verify_phone(A.NumTelephone)) { gtk_label_set_text(GTK_LABEL(labelNumamal), "Téléphone invalide ! il faut 8 chiffs exact"); valid = false; }
else gtk_label_set_text(GTK_LABEL(labelNumamal), "");
if (val == 0) return;    //champs obligatoires non remplis
if (!valid) return;      //saisie invalide


    //Ajouter l'adhérent
    result = ajouter_adherent("adherents.txt", A);
    
    if (result == 0) {
        GtkWidget *success = gtk_message_dialog_new(GTK_WINDOW(window),
                                                   GTK_DIALOG_MODAL,
                                                   GTK_MESSAGE_INFO,
                                                   GTK_BUTTONS_OK,
                                                   "Adhérent ajouté avec succès!");
        gtk_dialog_run(GTK_DIALOG(success));
        gtk_widget_destroy(success);
        
        //TreeView dans l'espace administrateur
        GtkWidget *admin_window = lookup_widget(window, "Espace_Administrateur");
        if (admin_window != NULL) {
            treeview = lookup_widget(admin_window, "treeviewAjout");
            if (treeview != NULL) {
                afficher_adherent(treeview, "");
            }
        }
        
       
        gtk_widget_destroy(window);
    } else {
        GtkWidget *error = gtk_message_dialog_new(GTK_WINDOW(window),
                                                 GTK_DIALOG_MODAL,
                                                 GTK_MESSAGE_ERROR,
                                                 GTK_BUTTONS_OK,
                                                 "Erreur: Veuillez remplir tous les champs obligatoires!");
        gtk_dialog_run(GTK_DIALOG(error));
        gtk_widget_destroy(error);
    }
}


void
on_radiobuttonHomme_toggled            (GtkToggleButton *togglebutton,
                                        gpointer         user_data)
{

}


void
on_radiobuttonFemme_toggled            (GtkToggleButton *togglebutton,
                                        gpointer         user_data)
{

}


gboolean
on_windowModif_focus_in_event          (GtkWidget       *widget,
                                        GdkEventFocus   *event,
                                        gpointer         user_data)
{

  return FALSE;
}


void
on_windowModif_destroy                 (GtkObject       *object,
                                        gpointer         user_data)
{

}

void
on_buttonModifierWindow_clicked        (GtkButton       *button,
                                        gpointer         user_data)
{
    GtkWidget *window;
    GtkWidget *treeview;
    Adherent A;
    memset(&A, 0, sizeof(Adherent)); 
    int result;
    
    window = lookup_widget(GTK_WIDGET(button), "windowModif");
    
    
    GtkWidget *entryMdpModif = lookup_widget(window, "entryMdpModif");
    GtkWidget *entryNomModif = lookup_widget(window, "entryNomModif");
    GtkWidget *entryPrenomModif = lookup_widget(window, "entryPrenomModif");
    GtkWidget *entryAdresseModif = lookup_widget(window, "entryAdresseModif");
    GtkWidget *entryCodePostalModif = lookup_widget(window, "entryCodePostalModif");
    GtkWidget *entryVilleModif = lookup_widget(window, "entryVilleModif");
    GtkWidget *entryNumModif = lookup_widget(window, "entryNumModif");
    GtkWidget *entryEmailModif = lookup_widget(window, "entryEmailModif");
    
    GtkWidget *checkPerteModif = lookup_widget(window, "checkbuttonPerteModif");
    GtkWidget *checkPriseModif = lookup_widget(window, "checkbuttonPriseModif");
    GtkWidget *checkRenforcementModif = lookup_widget(window, "checkbuttonRenforcementModif");
    GtkWidget *checkRemiseModif = lookup_widget(window, "checkbuttonRemiseModif");
    GtkWidget *checkAutreModif = lookup_widget(window, "checkbuttonAutreModif");
    
    GtkWidget *checkEspeceModif = lookup_widget(window, "checkbuttonEspeceModif");
    GtkWidget *checkCarteModif = lookup_widget(window, "checkbuttonCarteModif");
    GtkWidget *checkVirementModif = lookup_widget(window, "checkbuttonVirementModif");
    
    GtkWidget *comboTypeAbModif = lookup_widget(window, "comboboxTypeAbonnementModif");
    
    //les valeurs des champs
   strncpy(A.Id, CURRENT_ID, sizeof(A.Id) - 1);


    if (entryMdpModif)
        strcpy(A.MotDePasse, gtk_entry_get_text(GTK_ENTRY(entryMdpModif)));
    else
        strcpy(A.MotDePasse, "default");
    
    if (entryNomModif)
        strcpy(A.Nom, gtk_entry_get_text(GTK_ENTRY(entryNomModif)));
    else
        strcpy(A.Nom, "");
    
    if (entryPrenomModif)
        strcpy(A.Prenom, gtk_entry_get_text(GTK_ENTRY(entryPrenomModif)));
    else
        strcpy(A.Prenom, "");
    
    if (entryAdresseModif)
        strcpy(A.Adresse, gtk_entry_get_text(GTK_ENTRY(entryAdresseModif)));
    else
        strcpy(A.Adresse, "");
    
    if (entryCodePostalModif)
        strcpy(A.CodePostal, gtk_entry_get_text(GTK_ENTRY(entryCodePostalModif)));
    else
        strcpy(A.CodePostal, "");
    
    if (entryVilleModif)
        strcpy(A.Ville, gtk_entry_get_text(GTK_ENTRY(entryVilleModif)));
    else
        strcpy(A.Ville, "");
    
    if (entryNumModif)
        strcpy(A.NumTelephone, gtk_entry_get_text(GTK_ENTRY(entryNumModif)));
    else
        strcpy(A.NumTelephone, "");
    
    if (entryEmailModif)
        strcpy(A.Email, gtk_entry_get_text(GTK_ENTRY(entryEmailModif)));
    else
        strcpy(A.Email, "");
    
    // Garder la date et le sexe existants (on ne les modifie pas)
    strcpy(A.DateDeNaissance, "1/1/2000"); // Valeur par défaut
    strcpy(A.Sexe, "Homme"); // Valeur par défaut
    
    // Objectifs
    A.Perte = checkPerteModif ? gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkPerteModif)) : 0;
    A.Prise = checkPriseModif ? gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkPriseModif)) : 0;
    A.Renforcement = checkRenforcementModif ? gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkRenforcementModif)) : 0;
    A.Remise = checkRemiseModif ? gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkRemiseModif)) : 0;
    A.Autre = checkAutreModif ? gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkAutreModif)) : 0;
    
    // Mode de paiement
    if (checkEspeceModif && gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkEspeceModif)))
        strcpy(A.ModeDePaiement, "Espece");
    else if (checkCarteModif && gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkCarteModif)))
        strcpy(A.ModeDePaiement, "Carte");
    else if (checkVirementModif && gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkVirementModif)))
        strcpy(A.ModeDePaiement, "Virement");
    else
        strcpy(A.ModeDePaiement, "Espece");
    
    // Type d'abonnement
    if (comboTypeAbModif) {
        gchar *type = gtk_combo_box_get_active_text(GTK_COMBO_BOX(comboTypeAbModif));
        if (type != NULL) {
            strcpy(A.TypeAbonnement, type);
            g_free(type);
        } else {
            strcpy(A.TypeAbonnement, "Mensuel");
        }
    } else {
        strcpy(A.TypeAbonnement, "Mensuel");
    }
    
    // Valeurs par défaut
    A.Autorisation = 1;
    A.Reglement = 1;
    
    // Debug
    g_print("Modification: ID='%s' Nom='%s' Prenom='%s'\n", A.Id, A.Nom, A.Prenom);
    
    // Vérifier que les champs obligatoires sont remplis
    if (strlen(A.Id) == 0 || strlen(A.Nom) == 0 || strlen(A.Prenom) == 0) {
        GtkWidget *error = gtk_message_dialog_new(GTK_WINDOW(window),
                                                 GTK_DIALOG_MODAL,
                                                 GTK_MESSAGE_ERROR,
                                                 GTK_BUTTONS_OK,
                                                 "Veuillez remplir tous les champs obligatoires (ID, Nom, Prénom)!");
        gtk_dialog_run(GTK_DIALOG(error));
        gtk_widget_destroy(error);
        return;
    }
    
    // Modifier l'adhérent
    result = modifier_adherent("adherents.txt", A, 0);
    
    if (result == 1) {
        GtkWidget *success = gtk_message_dialog_new(GTK_WINDOW(window),
                                                   GTK_DIALOG_MODAL,
                                                   GTK_MESSAGE_INFO,
                                                   GTK_BUTTONS_OK,
                                                   "Adhérent modifié avec succès!");
        gtk_dialog_run(GTK_DIALOG(success));
        gtk_widget_destroy(success);
        
        // Actualiser le TreeView dans l'espace administrateur
        GtkWidget *admin_window = lookup_widget(window, "Espace_Administrateur");
        if (admin_window) {
            treeview = lookup_widget(admin_window, "treeviewAjout");
            if (treeview != NULL) {

                afficher_adherent(treeview, "");
            }
        }
        
        // Fermer la fenêtre de modification
        gtk_widget_destroy(window);
    } else {
        GtkWidget *error = gtk_message_dialog_new(GTK_WINDOW(window),
                                                 GTK_DIALOG_MODAL,
                                                 GTK_MESSAGE_ERROR,
                                                 GTK_BUTTONS_OK,
                                                 "Erreur lors de la modification!");
        gtk_dialog_run(GTK_DIALOG(error));
        gtk_widget_destroy(error);
    
}}
void
on_buttonModifAdminWindow_clicked      (GtkButton       *button,
                                        gpointer         user_data)
{

}






void
on_buttonConnecter_clicked(GtkButton *button, gpointer user_data)
{
    GtkWidget *window = lookup_widget(GTK_WIDGET(button), "NEXTLEVEL_GYM");
    GtkWidget *entryID = lookup_widget(window, "entryIDCNX");
    GtkWidget *entryMDP = lookup_widget(window, "entryMDPCNX");
    GtkWidget *comboRole = lookup_widget(window, "optionmenuCNX");

    const gchar *cin = gtk_entry_get_text(GTK_ENTRY(entryID));
    const gchar *mdp = gtk_entry_get_text(GTK_ENTRY(entryMDP));
    gchar *role = NULL;

    // Récupérer le rôle depuis le ComboBox classique
    GtkTreeIter iter;
    GtkTreeModel *model;
    if (gtk_combo_box_get_active_iter(GTK_COMBO_BOX(comboRole), &iter)) {
        model = gtk_combo_box_get_model(GTK_COMBO_BOX(comboRole));
        gtk_tree_model_get(model, &iter, 0, &role, -1); // 0 = colonne texte
    }

    if (role == NULL || strlen(cin) == 0 || strlen(mdp) == 0) {
        GtkWidget *error = gtk_message_dialog_new(GTK_WINDOW(window),
            GTK_DIALOG_MODAL,
            GTK_MESSAGE_ERROR,
            GTK_BUTTONS_OK,
            "Veuillez remplir tous les champs !");
        gtk_dialog_run(GTK_DIALOG(error));
        gtk_widget_destroy(error);
        if(role) g_free(role);
        return;
    }
 gboolean login_success = FALSE;

    if(strcmp(role, "Administrateur") == 0) {
        if(strcmp(cin, "admin") == 0 && strcmp(mdp, "123") == 0)
            login_success = TRUE;
    }
    else if(strcmp(role, "Coach") == 0) {
        if(strcmp(cin, "coach") == 0 && strcmp(mdp, "123") == 0)
            login_success = TRUE;
    }
    else if(strcmp(role, "Adhérent") == 0) {
        if(strcmp(cin, "adherent") == 0 && strcmp(mdp, "123") == 0)
            login_success = TRUE;
    }

    if(!login_success) {
        GtkWidget *error = gtk_message_dialog_new(GTK_WINDOW(window),
            GTK_DIALOG_MODAL,
            GTK_MESSAGE_ERROR,
            GTK_BUTTONS_OK,
            "Identifiant ou mot de passe incorrect !");
        gtk_dialog_run(GTK_DIALOG(error));
        gtk_widget_destroy(error);
        g_free(role);
        return;
    }

    // Masquer la fenêtre de connexion
    gtk_widget_hide(window);

    // Ouvrir la fenêtre correspondant au rôle choisi
    GtkWidget *nextWindow = NULL;

    if(strcmp(role, "Administrateur") == 0)
        nextWindow = create_Espace_Administrateur();
    else if(strcmp(role, "Coach") == 0)
        nextWindow = create_Espace_Coach_();
    else if(strcmp(role, "Adhérent") == 0)
        nextWindow = create_Espace_Adh__rant();

    if(nextWindow != NULL)
        gtk_widget_show(nextWindow);

    g_free(role); // libérer la chaîne allouée par gtk_tree_model_get
}







void
on_treeviewCoach_row_activated         (GtkTreeView     *treeview,
                                        GtkTreePath     *path,
                                        GtkTreeViewColumn *column,
                                        gpointer         user_data)
{
}


void on_buttonDemander_clicked(GtkButton *button, gpointer user_data) {
 GtkWidget *window;
    GtkWidget *checkbuttonPerteCoach;
    GtkWidget *checkbuttonPriseCoach;
    GtkWidget *checkbuttonRenforcementCoach;
    GtkWidget *checkbuttonRemiseCoach;

    GtkWidget *checkbuttonSalle;
    GtkWidget *checkbuttonDomicile;
    GtkWidget *checkbuttonEnligne;

    GtkWidget *checkbuttonMatin;
    GtkWidget *checkbuttonMidi;
    GtkWidget *checkbuttonSoir;

    GtkWidget *radiobuttonHommeCoach;
    GtkWidget *radiobuttonFemmeCoach;
    GtkWidget *radiobuttonAucun;

    GtkWidget *checkbuttonNatation;
    GtkWidget *checkbuttonKick;
    GtkWidget *checkbuttonDanse;
    GtkWidget *checkbuttonCrossfit;

    window = lookup_widget(GTK_WIDGET(button), "Espace_Adh__rant");

    checkbuttonPerteCoach =
        lookup_widget(window, "checkbuttonPerteCoach");
    checkbuttonPriseCoach =
        lookup_widget(window, "checkbuttonPriseCoach");
    checkbuttonRenforcementCoach =
        lookup_widget(window, "checkbuttonRenforcementCoach");
    checkbuttonRemiseCoach =
        lookup_widget(window, "checkbuttonRemiseCoach");

    checkbuttonSalle =
        lookup_widget(window, "checkbuttonSalle");
    checkbuttonDomicile =
        lookup_widget(window, "checkbuttonDomicile");
    checkbuttonEnligne =
        lookup_widget(window, "checkbuttonEnligne");

    checkbuttonMatin =
        lookup_widget(window, "checkbuttonMatin");
    checkbuttonMidi =
        lookup_widget(window, "checkbuttonMidi");
    checkbuttonSoir =
        lookup_widget(window, "checkbuttonSoir");

    radiobuttonHommeCoach =
        lookup_widget(window, "radiobuttonHommeCoach");
    radiobuttonFemmeCoach =
        lookup_widget(window, "radiobuttonFemmeCoach");
    radiobuttonAucun =
        lookup_widget(window, "radiobuttonAucun");

    checkbuttonNatation =
        lookup_widget(window, "checkbuttonNatation");
    checkbuttonKick =
        lookup_widget(window, "checkbuttonKick");
    checkbuttonDanse =
        lookup_widget(window, "checkbuttonDanse");
    checkbuttonCrossfit =
        lookup_widget(window, "checkbuttonCrossfit");
char objectifs[200] = "";
char type[200] = "";
char dispo[200] = "";
char specialites[200] = "";
char sexe[50] = "Aucun";

/* Objectifs */
if (gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkbuttonPerteCoach)))
    strcat(objectifs, "Perte ");
if (gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkbuttonPriseCoach)))
    strcat(objectifs, "Prise ");
if (gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkbuttonRenforcementCoach)))
    strcat(objectifs, "Renforcement ");
if (gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkbuttonRemiseCoach)))
    strcat(objectifs, "Remise ");

/* Type */
if (gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkbuttonSalle)))
    strcat(type, "Salle ");
if (gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkbuttonEnligne)))
    strcat(type, "En ligne ");
if (gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkbuttonDomicile)))
    strcat(type, "Domicile ");

/* Disponibilité */
if (gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkbuttonMatin)))
    strcat(dispo, "Matin ");
if (gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkbuttonMidi)))
    strcat(dispo, "Midi ");
if (gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkbuttonSoir)))
    strcat(dispo, "Soir ");

/* Sexe */
if (gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(radiobuttonHommeCoach)))
    strcpy(sexe, "Homme");
else if (gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(radiobuttonFemmeCoach)))
    strcpy(sexe, "Femme");

/* Spécialités */
if (gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkbuttonNatation)))
    strcat(specialites, "Natation ");
if (gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkbuttonKick)))
    strcat(specialites, "Kick ");
if (gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkbuttonDanse)))
    strcat(specialites, "Danse ");
if (gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(checkbuttonCrossfit)))
    strcat(specialites, "Crossfit ");

/* 🔥 Appel final */
enregistrer_demande_coach(objectifs, type, dispo, sexe, specialites);

    /* Message de succès */
    GtkWidget *dialog = gtk_message_dialog_new(
        GTK_WINDOW(window),
        GTK_DIALOG_MODAL,
        GTK_MESSAGE_INFO,
        GTK_BUTTONS_OK,
        "Votre demande a bien été envoyée.\nUn coach vous contactera sous 24 à 48h."
    );

    gtk_dialog_run(GTK_DIALOG(dialog));
    gtk_widget_destroy(dialog);

}

