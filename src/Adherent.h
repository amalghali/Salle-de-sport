#ifndef ADHERENT_H
#define ADHERENT_H

#include <gtk/gtk.h>

// ============== STRUCTURE ADHERENT ==============

typedef struct {
    char Id[30];
    char MotDePasse[30];
    char Nom[50];
    char Prenom[50];
    char Adresse[100];
    char CodePostal[10];
    char Ville[50];
    char NumTelephone[20];
    char Email[50];
    char DateDeNaissance[20];  // Format: "JJ/MM/AAAA"
    char Sexe[10];             // "Homme" ou "Femme"
    char ModeDePaiement[20];   // "Especes", "Carte", "Virement"
    char TypeAbonnement[30];   // "Mensuel", "Trimestriel", "Annuel", etc.
    int Perte;                 // Objectif: Perte de poids (0 ou 1)
    int Prise;                 // Objectif: Prise de masse (0 ou 1)
    int Remise;                // Objectif: Remise en forme (0 ou 1)
    int Renforcement;          // Objectif: Renforcement musculaire (0 ou 1)
    int Autre;                 // Objectif: Autre (0 ou 1)
    int Autorisation;          // Autorisation parentale si mineur (0 ou 1)
    int Reglement;    
    int Objectifs;          // Accepte le règlement (0 ou 1)
} Adherent;

void enregistrer_demande_coach(
    char objectifs[],
    char type[],
    char dispo[],
    char sexe[],
    char specialites[]
);

/**
 * Remplace les espaces par des underscores dans une chaîne
 */
const char* checkstring(char stringe[]);

/**
 * Remplace les underscores par des espaces dans une chaîne
 */
void decompstring(char *dest, const char *src);

/**
 * Vérifie si str1 est une sous-chaîne de str2
 */
int checksubstring(const char *str1, const char *str2);

// ============== FONCTIONS CRUD ==============

/**
 * Ajoute un adhérent dans le fichier
 * @return: 0 si succès, 2 si erreur de validation
 */
int ajouter_adherent(char fich[], Adherent A);

/**
 * Vérifie si un ID existe déjà dans le fichier
 * @return: 1 si existe, 0 sinon
 */
int checkid(char fich[], char Id[]);

/**
 * Supprime un adhérent du fichier
 * @return: 1 si supprimé, 0 si non trouvé
 */
int supprimer_adherent(char fich[], char Id[]);

/**
 * Modifie les informations d'un adhérent
 * @return: 1 si modifié, -1 si erreur de validation, 0 si non trouvé
 */
int modifier_adherent(char fich[], Adherent nouv, int supp);

/**
 * Remplit une structure Adherent avec les données d'un adhérent existant
 */
Adherent rempliredit(char fich[], char Id[]);

// ============== FONCTIONS D'AFFICHAGE ==============

/**
 * Affiche les adhérents dans un TreeView GTK
 * @param liste: Widget GtkTreeView
 * @param Id: ID pour filtrer (chaîne vide pour tout afficher)
 */


#endif // ADHERENT_H

