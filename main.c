#include <stdio.h>
#include <string.h>
#include main.c
typedef
int Identifiant(N°CIN)[10];
int Motdepasse[20];
char Nom[20];
char Prénom[20] 
int journaissance[31];
int moisnaissance[12];
int annéenaissance[2];
char sexe;
char Adresse[50];
int Codepostal[4];
char Ville[10];
int N°Téléphone[8];
char E-mail[50];
int Modepaiement;
char Typeabonnement;
int Objectifsportifs;
int Autorisationmédicale;
} AjoutAdhérant;

typedef
int Motdepasse[20];
char Nom[20];
char Prénom[20] 
int journaissance[31];
int moisnaissance[12];
int annéenaissance[2];
char sexe;
char Adresse[50];
int Codepostal[4];
char Ville[10];
int N°Téléphone[8];
char E-mail[50];
int Modepaiement;
char Typeabonnement;
int Objectifsportifs;
int Autorisationmédicale;
} ModificationtAdhérant;
typedef struct {
    char identifiant[20];
} RechercheAdhérant;
typedef struct {
    char identifiant[20];
} SuppressionAdhérant;
typedef struct {
    char identifiant[20];
    char mot_de_passe[20];
    char nom[30];
    char prenom[30];
    int jour_naissance;
    int mois_naissance;
    int annee_naissance;
    char sexe[10];
    char adresse[100];
    char code_postal[10];
    char ville[30];
    char telephone[15];
    char email[50];
    char specialite[30];
    char niveau_experience[20];
    int accepte_reglement;
} ajoutCoach;
typedef struct {

    char mot_de_passe[20];
    char nom[30];
    char prenom[30];
    int jour_naissance;
    int mois_naissance;
    int annee_naissance;
    char sexe[10];
    char adresse[100];
    char code_postal[10];
    char ville[30];
    char telephone[15];
    char email[50];
    char specialite[30];
    char niveau_experience[20];
    int accepte_reglement;
} modifCoach;
typedef struct {
    char identifiant[20];
} RechercheCoach;
typedef struct {
    char identifiant[20];
} SuppressionCoach;
typedef struct {
    char idCours[20];
    char nomCours[50];
    char nomCoach[50];
    int nombreMaxParticipants;
    int jours[7]; 
    char heureDebut[6];
    char heureFin[6];   
    int dureeHeure;
    int dureeMinute;
    int prix;
    int gratuit; 
    char photo[100]; 
    int status;
    int niveau; 
    int type;   
    char salle[50]; 
} AjoutcoursSportif;
typedef struct {
    char nomCours[50];
    char nomCoach[50];
    int nombreMaxParticipants;
    int jours[7]; 
    char heureDebut[6];
    char heureFin[6];   
    int dureeHeure;
    int dureeMinute;
    int prix;
    int gratuit; 
    char photo[100]; 
    int status;
    int niveau; 
    int type;   
    char salle[50]; 
} ModifcoursSportif;
typedef struct {
    char identifiant[20];
} RechercheCoursSportifs;
typedef struct {
    char identifiant[20];
} SuppressionCoursSportifs;
typedef struct {
    char ID centre[8];
    char nom du centre[100];
    char type de centre[50];
    char adresse[200];
    char code postal[10];
    char ville[100];
    char region / gouvernorat[100];
    char N°Telephone[20];
    char E-mail[100];
    char Site web[100];
    char lien Google Maps[200];
    int Espace Musculation;
    int Espace Cardio;
    int Piscine;
    int Sauna;
    char Responsable de centre[100];
    int Tarification et abonnements;
    int Statut du centre;
    int capacite_maximale_salle[500];
} AjoutCentre;


typedef struct
{
    char ID centre[8];
    char Nom du centre[100];
    char Type de centre[50];
    char adresse[200];
    char Code postal[10];
    char ville[100];
    char region / gouvernorat[100];
    char numero telephone[20];
    char E-mail[100];
    char Site web[100];
    char Lien Google Maps[200];
    int espace_musculation;
    int espace_cardio;
    int piscine;
    int sauna;
    char Responsable de centre[100];
    int Tarification et abonnements;
    int Statut du centre;
    int capacite maximale salle;

} ModificationCentre;
typedef struct{
char ID centre[8]
} RechercheCoah;

typedef struct {
    int ID centre;
} SuppressionCentre;

 ca c'est la partie coach

  typedef struct {
    int Identifiant;
    char Nom[50];
    char Prenom[50];
    char Specialite[50];
    char Niveau d'experience[20];
    int Disponibilite[7];
    int Accepte_reglement;
} S'inscrire;

#includecstdio.h>

#includecstring.hz

#include main.c

typedef struct{

char IDévènement[8];

char Nomévènement[50];

char Coachresponsable[50];

int Nombremaximaldeparticipants[500]:

int Joursdel évènement[7];

int Heuredébut [8];
int
Heurefin[21];

int Heures[21;
int
Minutes [59];

int Sallezoned évènement[80];

int Prixdel 'évènement[200];

} Ajoutévènement;

typedef structl

char Nomévènement[50];

char Coachresponsable[50];
int
Nombremaximaldeparticipants[500]:

int Joursdel'évènement[7];
int
Heuredébut [8]:

int Heurefinl21]s

int Heures[21;
int
Minutes [59]:|
int
SalleZoned évènement 801;

int Prixdel'évènement[200];

} Modificationévènement;

typedef structi

char IDévènement [8];

} Suppressionévènement;
typedef structt
char IDévènement[8];
} Rechercheévènement;






