#include "Adherent.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "callbacks.h"
GtkWidget *treeviewCoach;
GtkListStore *store;
// ============== FONCTIONS UTILITAIRES ==============
int verifier_identifiants(const char *id, const char *mdp, const char *role) {
    if (strcmp(role, "Administrateur") == 0) {
        if (strcmp(id, "admin") == 0 && strcmp(mdp, "1234") == 0)
            return 1;
    } 
    else if (strcmp(role, "Coach") == 0) {
        if (strcmp(id, "coach") == 0 && strcmp(mdp, "1234") == 0)
            return 1;
    }
    else if (strcmp(role, "Adhérent") == 0) {
        if (strcmp(id, "adherent") == 0 && strcmp(mdp, "1234") == 0)
            return 1;
    }
    return 0; // identifiants invalides
}
const char* checkstring(char stringe[]) {
    int n, i;
    char *string = stringe;
    n = strlen(string);
    for (i = 0; i < n; i++) {
        if (isspace(string[i])) {
            string[i] = '_';
        }
    }
    return string;
}

void decompstring(char *dest, const char *src) {
    int i;
    strcpy(dest, src);
    for (i = 0; i < strlen(dest); i++) {
        if (dest[i] == '_') {
            dest[i] = ' ';
        }
    }
}

int checksubstring(const char *str1, const char *str2) {
    int n1, n2, i, flag = 0;
    n1 = strlen(str1);
    n2 = strlen(str2);
    
    if (n1 <= n2) {
        for (i = 0; i < n1; i++) {
            if (str1[i] == str2[i]) {
                flag += 1;
            }
        }
        if (flag == n1) {
            return 1;
        } else {
            return 0;
        }
    } else {
        return 0;
    }
}

// ============== FONCTIONS CRUD ==============

int ajouter_adherent(char fich[], Adherent A) {
    FILE *f = NULL;
    f = fopen(fich, "a+");
    
    if ((strlen(A.Id) * strlen(A.Nom) * strlen(A.Prenom)) == 0) {
        return 2;
    }
    
    if (f != NULL) {
        // Vérifier si MotDePasse est vide, mettre une valeur par défaut
        if (strlen(A.MotDePasse) == 0) {
            strcpy(A.MotDePasse, "default");
        }
        
        fprintf(f, "%s %s %s %s %s %s %s %s %s %s %s %s %s %d %d %d %d %d %d %d\n",
                checkstring(A.Id), checkstring(A.Nom), 
                checkstring(A.Prenom), checkstring(A.DateDeNaissance),
                checkstring(A.Sexe), checkstring(A.Adresse), 
                checkstring(A.CodePostal), checkstring(A.Ville),
                checkstring(A.NumTelephone), checkstring(A.Email), 
                checkstring(A.ModeDePaiement), checkstring(A.TypeAbonnement),
                checkstring(A.MotDePasse),
                A.Perte, A.Prise, A.Renforcement, A.Remise, A.Autre, 
                A.Autorisation, A.Reglement);
        fclose(f);
        return 0;
    }
    return 1;
}

int checkid(char fich[], char Id[]) {
    Adherent A;
    FILE *f = NULL;
    char ligne[1000];
    int nb_champs;
    char temp_id[100];
    
    f = fopen(fich, "r");
    
    if (f != NULL) {
        while (fgets(ligne, sizeof(ligne), f) != NULL) {
            nb_champs = sscanf(ligne, "%s %s %s %s %s %s %s %s %s %s %s %s %s %d %d %d %d %d %d %d",
                           A.Id, A.Nom, A.Prenom, A.DateDeNaissance, A.Sexe,
                           A.Adresse, A.CodePostal, A.Ville, A.NumTelephone, 
                           A.Email, A.ModeDePaiement, A.TypeAbonnement, A.MotDePasse,
                           &A.Perte, &A.Prise, &A.Renforcement, 
                           &A.Remise, &A.Autre, &A.Autorisation, &A.Reglement);
            
            if (nb_champs < 20) {
                strcpy(A.MotDePasse, "default");
            }
            
            decompstring(temp_id, A.Id);
            if (strcmp(temp_id, Id) == 0) {
                fclose(f);
                return 1;
            }
        }
        fclose(f);
    }
    return 0;
}

Adherent rempliredit(char fich[], char Id[]) {
    FILE *f = NULL;
    Adherent A;
    char ligne[1000];
    int nb_champs;
    char temp_id[100];
    
    f = fopen(fich, "r");
    
    if (f != NULL) {
        while (fgets(ligne, sizeof(ligne), f) != NULL) {
            nb_champs = sscanf(ligne, "%s %s %s %s %s %s %s %s %s %s %s %s %s %d %d %d %d %d %d %d",
                           A.Id, A.Nom, A.Prenom, A.DateDeNaissance, A.Sexe,
                           A.Adresse, A.CodePostal, A.Ville, A.NumTelephone, 
                           A.Email, A.ModeDePaiement, A.TypeAbonnement, A.MotDePasse,
                           &A.Perte, &A.Prise, &A.Renforcement, 
                           &A.Remise, &A.Autre, &A.Autorisation, &A.Reglement);
            
            if (nb_champs < 20) {
                strcpy(A.MotDePasse, "default");
            }
            
            decompstring(temp_id, A.Id);
            if (strcmp(temp_id, Id) == 0) {
                fclose(f);
                // Décompresser toutes les chaînes dans leurs propres buffers
                decompstring(A.Id, A.Id);
                decompstring(A.Nom, A.Nom);
                decompstring(A.Prenom, A.Prenom);
                decompstring(A.Adresse, A.Adresse);
                decompstring(A.Ville, A.Ville);
                decompstring(A.CodePostal, A.CodePostal);
                decompstring(A.Email, A.Email);
                decompstring(A.NumTelephone, A.NumTelephone);
                decompstring(A.DateDeNaissance, A.DateDeNaissance);
                decompstring(A.ModeDePaiement, A.ModeDePaiement);
                decompstring(A.TypeAbonnement, A.TypeAbonnement);
                decompstring(A.MotDePasse, A.MotDePasse);
                decompstring(A.Sexe, A.Sexe);
                return A;
            }
        }
        fclose(f);
    }
    
    // Retourner un adhérent vide si non trouvé
    strcpy(A.Id, "");
    return A;
}

int supprimer_adherent(char fich[], char Id[]) {
    FILE *f = NULL;
    FILE *t = NULL;
    Adherent A;
    char ligne[1000];
    int flag = 0;
    int nb_champs;
    char temp_id[100];
    
    f = fopen(fich, "r");
    t = fopen("temp.txt", "w");
    
    if (f != NULL && t != NULL) {
        while (fgets(ligne, sizeof(ligne), f) != NULL) {
            nb_champs = sscanf(ligne, "%s %s %s %s %s %s %s %s %s %s %s %s %s %d %d %d %d %d %d %d",
                           A.Id, A.Nom, A.Prenom, A.DateDeNaissance, A.Sexe,
                           A.Adresse, A.CodePostal, A.Ville, A.NumTelephone, 
                           A.Email, A.ModeDePaiement, A.TypeAbonnement, A.MotDePasse,
                           &A.Perte, &A.Prise, &A.Renforcement, 
                           &A.Remise, &A.Autre, &A.Autorisation, &A.Reglement);
            
            if (nb_champs < 20) {
                strcpy(A.MotDePasse, "default");
            }
            
            decompstring(temp_id, A.Id);
            if (strcmp(temp_id, Id) != 0) {
                // Garder cet adhérent - écrire avec le nouveau format
                fprintf(t, "%s %s %s %s %s %s %s %s %s %s %s %s %s %d %d %d %d %d %d %d\n",
                       A.Id, A.Nom, A.Prenom, A.DateDeNaissance, A.Sexe,
                       A.Adresse, A.CodePostal, A.Ville, A.NumTelephone, 
                       A.Email, A.ModeDePaiement, A.TypeAbonnement, 
                       checkstring(A.MotDePasse),
                       A.Perte, A.Prise, A.Renforcement, 
                       A.Remise, A.Autre, A.Autorisation, A.Reglement);
            } else {
                // Adhérent trouvé, on le supprime (on ne l'écrit pas)
                flag = 1;
            }
        }
        fclose(f);
        fclose(t);
        remove(fich);
        rename("temp.txt", fich);
    }
    return flag;
}

int modifier_adherent(char fich[], Adherent nouv, int supp) {
    FILE *f = NULL;
    FILE *t = NULL;
    Adherent A;
    char ligne[1000];
    int flag = 0;
    int nb_champs;
    char temp_id[100];
    
    if ((strlen(nouv.Id) * strlen(nouv.Nom) * strlen(nouv.Prenom)) == 0) {
        return -1;
    }
    
    if (strlen(nouv.MotDePasse) == 0) {
        strcpy(nouv.MotDePasse, "default");
    }
    
    f = fopen(fich, "r");
    t = fopen("temp.txt", "w");
    
    if (f != NULL && t != NULL) {
        while (fgets(ligne, sizeof(ligne), f) != NULL) {
            nb_champs = sscanf(ligne, "%s %s %s %s %s %s %s %s %s %s %s %s %s %d %d %d %d %d %d %d",
                           A.Id, A.Nom, A.Prenom, A.DateDeNaissance, A.Sexe,
                           A.Adresse, A.CodePostal, A.Ville, A.NumTelephone, 
                           A.Email, A.ModeDePaiement, A.TypeAbonnement, A.MotDePasse,
                           &A.Perte, &A.Prise, &A.Renforcement, 
                           &A.Remise, &A.Autre, &A.Autorisation, &A.Reglement);
            
            if (nb_champs < 20) {
                strcpy(A.MotDePasse, "default");
            }
            
            decompstring(temp_id, A.Id);
            if (strcmp(temp_id, nouv.Id) == 0) {
                flag = 1;
                fprintf(t, "%s %s %s %s %s %s %s %s %s %s %s %s %s %d %d %d %d %d %d %d\n",
                        checkstring(nouv.Id), checkstring(nouv.Nom), 
                        checkstring(nouv.Prenom), checkstring(nouv.DateDeNaissance),
                        checkstring(nouv.Sexe), checkstring(nouv.Adresse), 
                        checkstring(nouv.CodePostal), checkstring(nouv.Ville),
                        checkstring(nouv.NumTelephone), checkstring(nouv.Email), 
                        checkstring(nouv.ModeDePaiement), checkstring(nouv.TypeAbonnement),
                        checkstring(nouv.MotDePasse),
                        nouv.Perte, nouv.Prise, nouv.Renforcement, nouv.Remise, 
                        nouv.Autre, nouv.Autorisation, nouv.Reglement);
            } else {
                fprintf(t, "%s %s %s %s %s %s %s %s %s %s %s %s %s %d %d %d %d %d %d %d\n",
                       A.Id, A.Nom, A.Prenom, A.DateDeNaissance, A.Sexe,
                       A.Adresse, A.CodePostal, A.Ville, A.NumTelephone, 
                       A.Email, A.ModeDePaiement, A.TypeAbonnement, 
                       checkstring(A.MotDePasse),
                       A.Perte, A.Prise, A.Renforcement, 
                       A.Remise, A.Autre, A.Autorisation, A.Reglement);
            }
        }
        fclose(f);
        fclose(t);
        remove(fich);
        rename("temp.txt", fich);
    }
    return flag;
}

// ============== FONCTION D'AFFICHAGE ==============

enum {
    ID,
    MOTDEPASSE,
    NOM,
    PRENOM,
    DATEDENAISSANCE,
    SEXE,
    ADRESSE,
    CODEPOSTAL,
    VILLE,
    NUMTELEPHONE,
    EMAIL,
    MODEPAIEMENT,
    TYPEABONNEMENT,
    COLUMNS
};

void afficher_adherent(GtkWidget *liste, char Id[]) {
   GtkCellRenderer *renderer;
    GtkTreeViewColumn *column;
    GtkTreeIter iter;

    // Déclaration et initialisation du store
    GtkListStore *store = GTK_LIST_STORE(gtk_tree_view_get_model(GTK_TREE_VIEW(liste)));
    if (store != NULL) {
        gtk_list_store_clear(store); // vider le TreeView
    }
    Adherent A;
    FILE *f = NULL;
    char ligne[1000];
    int nb_champs;
    char temp_str[200];

    // Récupération du modèle du TreeView
    store = GTK_LIST_STORE(gtk_tree_view_get_model(GTK_TREE_VIEW(liste)));

    // Si le store est NULL, il faut le créer
    if (store == NULL) {
        renderer = gtk_cell_renderer_text_new();
        column = gtk_tree_view_column_new_with_attributes("Id", renderer, "text", ID, NULL);
        gtk_tree_view_append_column(GTK_TREE_VIEW(liste), column);
        
        renderer = gtk_cell_renderer_text_new();
        column = gtk_tree_view_column_new_with_attributes("Mot De Passe", renderer, "text", MOTDEPASSE, NULL);
        gtk_tree_view_append_column(GTK_TREE_VIEW(liste), column);

        renderer = gtk_cell_renderer_text_new();
        column = gtk_tree_view_column_new_with_attributes("Nom", renderer, "text", NOM, NULL);
        gtk_tree_view_append_column(GTK_TREE_VIEW(liste), column);

        renderer = gtk_cell_renderer_text_new();
        column = gtk_tree_view_column_new_with_attributes("Prenom", renderer, "text", PRENOM, NULL);
        gtk_tree_view_append_column(GTK_TREE_VIEW(liste), column);
        
        renderer = gtk_cell_renderer_text_new();
        column = gtk_tree_view_column_new_with_attributes("Date Naissance", renderer, "text", DATEDENAISSANCE, NULL);
        gtk_tree_view_append_column(GTK_TREE_VIEW(liste), column);
        
        renderer = gtk_cell_renderer_text_new();
        column = gtk_tree_view_column_new_with_attributes("Sexe", renderer, "text", SEXE, NULL);
        gtk_tree_view_append_column(GTK_TREE_VIEW(liste), column);
        
        renderer = gtk_cell_renderer_text_new();
        column = gtk_tree_view_column_new_with_attributes("Adresse", renderer, "text", ADRESSE, NULL);
        gtk_tree_view_append_column(GTK_TREE_VIEW(liste), column);
        
        renderer = gtk_cell_renderer_text_new();
        column = gtk_tree_view_column_new_with_attributes("Code Postal", renderer, "text", CODEPOSTAL, NULL);
        gtk_tree_view_append_column(GTK_TREE_VIEW(liste), column);

        renderer = gtk_cell_renderer_text_new();
        column = gtk_tree_view_column_new_with_attributes("Ville", renderer, "text", VILLE, NULL);
        gtk_tree_view_append_column(GTK_TREE_VIEW(liste), column);

        renderer = gtk_cell_renderer_text_new();
        column = gtk_tree_view_column_new_with_attributes("Telephone", renderer, "text", NUMTELEPHONE, NULL);
        gtk_tree_view_append_column(GTK_TREE_VIEW(liste), column);

        renderer = gtk_cell_renderer_text_new();
        column = gtk_tree_view_column_new_with_attributes("Email", renderer, "text", EMAIL, NULL);
        gtk_tree_view_append_column(GTK_TREE_VIEW(liste), column);

        renderer = gtk_cell_renderer_text_new();
        column = gtk_tree_view_column_new_with_attributes("Mode Paiement", renderer, "text", MODEPAIEMENT, NULL);
        gtk_tree_view_append_column(GTK_TREE_VIEW(liste), column);
        
        renderer = gtk_cell_renderer_text_new();
        column = gtk_tree_view_column_new_with_attributes("Type Abonnement", renderer, "text", TYPEABONNEMENT, NULL);
        gtk_tree_view_append_column(GTK_TREE_VIEW(liste), column);
    }

    store = gtk_list_store_new(COLUMNS, G_TYPE_STRING, G_TYPE_STRING, G_TYPE_STRING,
                                G_TYPE_STRING, G_TYPE_STRING, G_TYPE_STRING, G_TYPE_STRING,
                                G_TYPE_STRING, G_TYPE_STRING, G_TYPE_STRING, G_TYPE_STRING,
                                G_TYPE_STRING, G_TYPE_STRING);

    f = fopen("adherents.txt", "r");
    if (f == NULL) {
        gtk_tree_view_set_model(GTK_TREE_VIEW(liste), GTK_TREE_MODEL(store));
        g_object_unref(store);
        return;
    }

    while (fgets(ligne, sizeof(ligne), f) != NULL) {
        nb_champs = sscanf(ligne, "%s %s %s %s %s %s %s %s %s %s %s %s %s %d %d %d %d %d %d %d",
                       A.Id, A.Nom, A.Prenom, A.DateDeNaissance, A.Sexe,
                       A.Adresse, A.CodePostal, A.Ville, A.NumTelephone, 
                       A.Email, A.ModeDePaiement, A.TypeAbonnement, A.MotDePasse,
                       &A.Perte, &A.Prise, &A.Renforcement, 
                       &A.Remise, &A.Autre, &A.Autorisation, &A.Reglement);
        
        if (nb_champs < 20) {
            strcpy(A.MotDePasse, "default");
        }
        
        // Si Id est fourni, filtrer par recherche
        if (strlen(Id) > 0) {
            decompstring(temp_str, A.Id);
            if (checksubstring(Id, temp_str)) {
                gtk_list_store_append(store, &iter);
                
                char id_dec[100], nom_dec[100], prenom_dec[100], date_dec[100];
                char sexe_dec[50], adresse_dec[200], cp_dec[50], ville_dec[100];
                char tel_dec[50], email_dec[100], mode_dec[100], type_dec[100];
                
                decompstring(id_dec, A.Id);
                decompstring(nom_dec, A.Nom);
                decompstring(prenom_dec, A.Prenom);
                decompstring(date_dec, A.DateDeNaissance);
                decompstring(sexe_dec, A.Sexe);
                decompstring(adresse_dec, A.Adresse);
                decompstring(cp_dec, A.CodePostal);
                decompstring(ville_dec, A.Ville);
                decompstring(tel_dec, A.NumTelephone);
                decompstring(email_dec, A.Email);
                decompstring(mode_dec, A.ModeDePaiement);
                decompstring(type_dec, A.TypeAbonnement);
                
                gtk_list_store_set(store, &iter,
                                   ID, id_dec,
                                   MOTDEPASSE, "******",
                                   NOM, nom_dec,
                                   PRENOM, prenom_dec,
                                   DATEDENAISSANCE, date_dec,
                                   SEXE, sexe_dec,
                                   ADRESSE, adresse_dec,
                                   CODEPOSTAL, cp_dec,
                                   VILLE, ville_dec,
                                   NUMTELEPHONE, tel_dec,
                                   EMAIL, email_dec,
                                   MODEPAIEMENT, mode_dec,
                                   TYPEABONNEMENT, type_dec,
                                   -1);
            }
        } else {
            // Afficher tous les adhérents
            gtk_list_store_append(store, &iter);
            
            char id_dec[100], nom_dec[100], prenom_dec[100], date_dec[100];
            char sexe_dec[50], adresse_dec[200], cp_dec[50], ville_dec[100];
            char tel_dec[50], email_dec[100], mode_dec[100], type_dec[100];
            
            decompstring(id_dec, A.Id);
            decompstring(nom_dec, A.Nom);
            decompstring(prenom_dec, A.Prenom);
            decompstring(date_dec, A.DateDeNaissance);
            decompstring(sexe_dec, A.Sexe);
            decompstring(adresse_dec, A.Adresse);
            decompstring(cp_dec, A.CodePostal);
            decompstring(ville_dec, A.Ville);
            decompstring(tel_dec, A.NumTelephone);
            decompstring(email_dec, A.Email);
            decompstring(mode_dec, A.ModeDePaiement);
            decompstring(type_dec, A.TypeAbonnement);
            
            gtk_list_store_set(store, &iter,
                               ID, id_dec,
                               MOTDEPASSE, "******",
                               NOM, nom_dec,
                               PRENOM, prenom_dec,
                               DATEDENAISSANCE, date_dec,
                               SEXE, sexe_dec,
                               ADRESSE, adresse_dec,
                               CODEPOSTAL, cp_dec,
                               VILLE, ville_dec,
                               NUMTELEPHONE, tel_dec,
                               EMAIL, email_dec,
                               MODEPAIEMENT, mode_dec,
                               TYPEABONNEMENT, type_dec,
                               -1);
        }
    }

    fclose(f);
    gtk_tree_view_set_model(GTK_TREE_VIEW(liste), GTK_TREE_MODEL(store));
    g_object_unref(store);
}
#include <stdio.h>

void enregistrer_demande_coach(
    char objectifs[],
    char type[],
    char dispo[],
    char sexe[],
    char specialites[]
)
{
    FILE *f = fopen("coach.txt", "a");
    if (f != NULL)
    {
        fprintf(f,
            "Objectifs: %s | Type: %s | Dispo: %s | Sexe: %s | Specialites: %s\n",
            objectifs, type, dispo, sexe, specialites
        );
        fclose(f);
    }
}

