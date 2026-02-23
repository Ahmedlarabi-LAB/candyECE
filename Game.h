#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>
#include <ctype.h>
/// PROTOTYPES DES MENUS ///


  void displayMenu(); // menu principal
  void displayrules(); //  menu des règles
  void displaylevels(int * vitesse ); // menu des niveaux
  void VitesseChargement(int * vitesse); //Choix de vitesse de chargement


  /// PROTOTYPES DES NIVEAUX///

  /// PROTOTYPE DU NIVEAU 1 ///
  void Color(int couleurDuTexte, int couleurDeFond); // pour faire les couleurs adaptés au windows
  void viderBuffer(); // nettoyer le buffer apres la saisie d'un joueur
  void creerGrille(char grille[15][15]); // creation de la grille
  void afficherGrillevide(char grille[15][15],int * vitesse); // AFFICHAGE DE LA GRILLE SANS BONBONS
  void afficherGrille(char grille[15][15],int * vitesse); // affichage de la grille avec bonbon
  void afficherBonbonColore(char bonbon); // // afficher les couleurs pour chaque type de bonbons
  int valeurBonbon(char bonbon); // affecter les valeures aux bonbons
  int compterBonbonsVoisins(char grille[15][15], int ligne, int col, char type_bonbon, int visites[15][15]);
  // verfication des voisins du meme type du bonbon sélectionné
  void niveau_1(); // POUR APPELER LE NIVEAU 1 ENTIER

  /// PROTOTYPE DU NIVEAU 2 ///
  void Color_2(int couleurDuTexte, int couleurDeFond); // pour faire les couleurs adaptés au windows
  void viderBuffer_2();// nettoyer le buffer apres la saisie d'un joueur
  void afficherBonbonColore_2(char bonbon); // afficher les couleurs pour chaque type de bonbons
  int valeurBonbon_2(char bonbon);
  int compterBonbonsVoisins_2(char grille[15][15], int ligne, int col, char type_bonbon, int visites[15][15]);
  void creerGrille_2(char grille[15][15]);
  void afficherGrilleObstacles(char grille[15][15],int * vitesse); // affichage de la grille avec obstacles seulement
  void afficherGrille_2(char grille[15][15],int * vitesse); // affichage de la grille avec obstacles
  void niveau_2(int * vitesse);

  /// PROTOTYPE DU NIVEAU 3 ///

  /// vu que color(), videbuffer(), affichebonboncolore() et valeurbonbon() sont deja defini dans niveau 1&2
   /// on  les utilise aussi dans le niveu 3

  void creationgrilleJoker(char grille[15][15]); /// afficher de grille avec joker seulement
  void afficherGrille_3(char grille[15][15],int * vitesse);/// afficher  la grille avec joker et bonbons
  void creerGrille_3(char grille[15][15]);// creation de la grille
  int SoloAndJoker(char grille[15][15],int ligne,int col, char typebonbon); // verifier si le bonbon est adjacent
  void afficherBonbon3(char bonbon);// afficher le bonbon avec couleur
  int jokerAdjacent(char grille[15][15], int x, int y);// pour verifier si un bonbon est adjacent a plus d'un
                                                       // d'un joker
  int valeurBonbon_3(char bonbon);// donner les point adaptes pour chaque type de bonbons
  int compterBonbonsVoisins_3(char grille[15][15], int ligne, int col, char type_bonbon, int visites[15][15],int *JokerUtilise);
  // calcul du scor en vérifiant récursivement les voisins du meme type du bonbon pour le selectionner
  void re_remplir_aleatoire(char grille[15][15]);// remplir aléatoirement les bonbons eclatés
  void effacerBonbon(char grille[15][15],int visites[15][15]);// effacer les bonbons de la selection
  void niveau_3();// appeler le niveau 3


  ///  prototype du niveau 4 ///
  void Color_4(int couleurDuTexte, int couleurDeFond);// colorer le texte lettre adaptés à windows
  void viderBuffer_4(); // nettoyage de la saisie ;
  void creerGrille_4(char grille[15][15]); //  creation de la grille
  void afficherBonbonColore_4(char bonbon);// colorier les bonbons idem que les autres levels
  void afficherGrillevide_4(char grille[15][15],int * vitesse); // affichage de la grille vide
  void afficherGrille_4(char grille[15][15],int * vitesse); // affichage de la grille remplie
  int valeurBonbon_4(char bonbon); // affecter la valeur pour chaque type de bonbons
  int compterBonbonsVoisins_4(char grille[15][15], int ligne, int col, char type_bonbon, int visites[15][15]);
  // pour verifier et comparer pour l'affecter au calcul de score idem que les autres levels ...
  void descendreBonbons(char grille[15][15]);// c'est ce qui joue le role de la cascade pour remplacer les bonbons
  void niveau_4(); // appeler le niveau 4



