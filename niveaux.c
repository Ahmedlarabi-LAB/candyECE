
#include "Game.h"


#define TAILLE 15
/// LE MENU DU JEU//
void displayMenu() {
    printf("\n==============================\n");
    printf("     WELCOME TO CANDY ECE     \n");
    printf("================================\n");
    printf("1. Menu Niveau pour jouer\n");
    printf("2. Les r%cgles du jeu \n",138);
    printf("3. Cr%cdits avec le nom de tous les membres de l%cequipe ayant particip%c au projet\n",138,39,130);
    printf("4. Quitter le jeu\n");
    printf("================================\n");
    printf("veuillez choisir une option: ");
}
void displayRules()
{

    printf("\n===============================\n");
    printf("        Les R%cgles du jeu       \n",138);
    printf("=================================\n");
    printf("1. Donnez votre Pr%cnom.\n",130);
    printf("2. chaque bonbon %c une valeur deffirente .\n",133);
    printf("3. vous devez choisir des bonbons qui se trouvent dans la grille , vous ne pouvez pas d%cpasser la grille !.\n",130);
    printf("4. Votre objectif est d'atteindre un score de 50 pt.\n");
    printf("5. Suivez attentivement les instructions pour %cviter les mouvements invalides.\n",130);
    printf("6. Enjoy and have fun!\n");
    printf("=================================\n");
}

void displaylevels(int * vitesse) {

    printf("\n===============================\n");
    printf("        Les niveaux du jeu       \n");
    printf("=================================\n");
    printf("1.Niveau 1 : Candy Crush simple .\n");
    printf("2.Niveau 2 : Obstacles .\n");
    printf("3.Niveau 3 : Bonbons jocker %c gagner.\n",133);
    printf("4.Niveau 4 : Chargement par fontaine de bonbons.\n");
    printf("5.Param%ctre de vitesse de chargement des grilles.\n",138);
    printf("6.Retour au menu principal.\n");
    printf("=================================\n");
    int ch ;
    scanf("%d", &ch);
    viderBuffer();
    switch (ch) {
     case 1 :
        niveau_1(vitesse);
        break;
     case 2 :
        niveau_2(vitesse);
        break;
     case 3 :
      niveau_3(vitesse);
        break;
     case 4 :
         niveau_4(vitesse);
        break;
     case 5 :
         VitesseChargement(&vitesse);
        break;
     case 6:
        break;

     default:
        printf("\nChoix invalide.veuillez r%csayer test2.\n",130);
        displaylevels(&vitesse);
        }
}
void VitesseChargement(int * vitesse)
{
    printf("\n====================================\n");
    printf("          Vitesse de chargement       \n");
    printf("\n====================================\n");
    printf("Ceci est un menu pour choisir la vitesse de chargement des grilles\n");      // En utilisant la fonction prédéfinie "Sleep();"
    printf("\nConsigne ! \n");                                                          //On peut crée une illusion de chargement et de creation de grille
    printf("Les vitesses vont de 0 (le chargements le plus rapide) jusqu'%c 10(Le chargement le plus lent) \n",133);//Semblable aux jeux des années 80
    printf("Et vous ? Quelle vitesse voulez vous ?\n");
    scanf("%d",&vitesse);
    viderBuffer();
    while(vitesse<0&&vitesse>10)
    {
        printf("\nCette vitesse n'est pas prise en compte ! Réessayer entre 0 et 10 !");
        scanf("%d",&vitesse);
        viderBuffer();

    }
    displaylevels(vitesse);




}



/// NIVEAU 1 ///

void Color(int couleurDuTexte, int couleurDeFond) {
    HANDLE H = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(H, couleurDeFond * 16 + couleurDuTexte);
}

void viderBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void creerGrille(char grille[TAILLE][TAILLE]) {
    char bonbons[] = {'C', 'F', 'R', 'S', 'T'};
    for(int i = 0; i < TAILLE; i++) {
        for(int j = 0; j < TAILLE; j++) {
            grille[i][j] = bonbons[rand() % 5];
        }
    }
}

void afficherBonbonColore(char bonbon) {
    switch(bonbon) {
        case 'C': Color(2, 0); break;  // Vert
        case 'F': Color(12, 0); break; // Rouge clair
        case 'R': Color(8, 0); break;  // Gris
        case 'S': Color(9, 0); break;  // Bleu clair
        case 'T': Color(14, 0); break; // Jaune
        default: Color(15, 0); break;  // Blanc par défaut
    }
    printf("%c", bonbon);
    Color(15, 0);
}
/// POUR AFFICHER LA GRILLE VIDE
void afficherGrillevide(char grille[TAILLE][TAILLE],int *vitesse) {
    int i,j;

       int val=0;
    if((*vitesse<=10)&&(*vitesse>=0))
    {


         val = (*vitesse)*10;
    }
    printf("\n    ");
    for( j = 0; j < TAILLE; j++) {
        Color(15, 0);

        Sleep(val);
        printf(" %c  ", 'A' + j);
    }
    printf("\n");

    printf("    ");
    for( j = 0; j < TAILLE; j++) {
            Sleep(val);
        printf("____");
    }
    printf("_\n");

    for(i = 0; i < TAILLE; i++) {
        Color(15, 0);
        Sleep(val);
        if(i < 9)
            printf(" %d  ", i+1);
        else
            printf("%d  ", i+1);

        for( j = 0; j < TAILLE; j++) {
            printf("| ");
            Sleep(val);
            printf(" ");
            Sleep(val);
            printf(" ");
        }
        printf("|\n");
        printf("    ");
        for( j = 0; j < TAILLE; j++) {
                Sleep(val);
            printf("|___");
        }
        printf("|\n");
    }
}
/// POUR AFFICHER LA GRILLE REMPLIE

void afficherGrille(char grille[TAILLE][TAILLE],int *vitesse) {
    int i,j;
    int val=0;
    if((*vitesse<=10)&&(*vitesse>=0))
    {


         val = (*vitesse)*10;
    }

    printf("\n    ");
    for( j = 0; j < TAILLE; j++) {
        Color(15, 0);
        Sleep(val);

        printf(" %c  ", 'A' + j);
    }
    printf("\n");

    printf("    ");
    for( j = 0; j < TAILLE; j++) {
            Sleep(val);
        printf("____");
    }
    printf("_\n");

    for(i = 0; i < TAILLE; i++) {
        Color(15, 0);
        Sleep(val);
        if(i < 9)
            printf(" %d  ", i+1);
        else
            printf("%d  ", i+1);

        for( j = 0; j < TAILLE; j++) {
                Sleep(val);
            printf("| ");
            Sleep(val);
            afficherBonbonColore(grille[i][j]);
            Sleep(val);
            printf(" ");
        }
        printf("|\n");
        printf("    ");
        for( j = 0; j < TAILLE; j++) {
                Sleep(val);
            printf("|___");
        }
        printf("|\n");
    }
}

int valeurBonbon(char bonbon) {
    switch(bonbon) {
        case 'C': return 1;
        case 'F': return 2;
        case 'R': return 3;
        case 'S': return 4;
        case 'T': return 5;
        default: return 0;
    }
}
// Fonction pour compter les bonbons du même type, y compris les voisins et les voisins des voisins
int compterBonbonsVoisins(char grille[TAILLE][TAILLE], int ligne, int col, char type_bonbon, int visites[TAILLE][TAILLE]) {
    int i,compteur, new_ligne,new_col ;
    compteur=0;



    // Directions pour les voisins (haut, bas, gauche, droite)
    int directions[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

    // Boucle pour explorer les voisins
    for ( i = 0; i < 4; i++) {
        new_ligne = ligne + directions[i][0];
        int new_col = col + directions[i][1];

        // Vérifier si le voisin est dans les limites et du même type
        if (new_ligne >= 0 && new_ligne < TAILLE && new_col >= 0 && new_col < TAILLE) {
            if (grille[new_ligne][new_col] == type_bonbon && !visites[new_ligne][new_col]) {
                visites[new_ligne][new_col] = 1; // Marquer comme visité
                compteur += 1 + compterBonbonsVoisins(grille, new_ligne, new_col, type_bonbon, visites); // Compter ce bonbon et ses voisins
            }
        }
    }

    return compteur;
}
void niveau_1(int * vitesse) {
    char grille[TAILLE][TAILLE];
    char nom[50];
    int score = 0;
    int ligne;
    char colonne;
    char saisie;
    int  partieEnCours=1;

    // Définir les types de bonbons disponibles
   char ticBonbons[] = {'C', 'F', 'R', 'T', 'S'};
   /// int nombreTypes = sizeof(typesBonbons) / sizeof(typesBonbons[0]);

    srand(time(NULL));

    Color(15, 0);
    printf("=== CandyECE - Niveau 1 ===\n");
    printf("Entrez votre nom : ");
    scanf("%s", nom);
    viderBuffer();

    afficherGrillevide(grille,&vitesse);
    /// c'est ici que je vais demander de saisir L POUR DEBUTER LA PARTIE
    printf("Pour d%cbuter la partie, entrez L ou l\n",130);
    scanf("%c",&saisie);
    while (saisie != 'L' && saisie != 'l') {
        printf("Erreur, veuillez entrer 'L' ou 'l' pour commencer la partie.\n");
        scanf(" %c", &saisie);
    }
    if( (saisie='l')||(saisie='L'))
    {

    creerGrille(grille);
    printf("\nJoueur : %s\n", nom);
    afficherGrille(grille,&vitesse);
    printf("Score : 0 / 50\n\n");

    while((score < 50)&&(partieEnCours==1)) {
        int ligne=-1;
        char colonne;
        printf("\nChoisissez une case (exemple: 5 A)\n");
        printf("Pour abandonner, entrez: 0 A\n> ");
        scanf("%d %c", &ligne, &colonne);

        viderBuffer();





    if ((ligne == 0)&&((colonne=='A')||(colonne=='a')) ) {
            printf("Partie abandonn%ce!\n",130);
            partieEnCours = 0; // Mettre fin à la partie

        }
    else {





        ligne = ligne - 1;
        int col = toupper(colonne) - 'A';

        if((ligne < 0 || ligne >= TAILLE || col < 0 || col >= TAILLE)&&(partieEnCours==1)) {
            printf("Case invalide! Choisissez entre 1-15 pour la ligne et A-O pour la colonne.\n");

        }
        else{


        char bonbon = grille[ligne][col];
        int points = valeurBonbon(bonbon);
        int visites[TAILLE][TAILLE] = {0};
        visites[ligne][col] = 1;

        int compteur = 1 + compterBonbonsVoisins(grille, ligne, col, bonbon, visites);
        score += compteur * points;

        printf("Bonbon ");
        afficherBonbonColore(bonbon);
        /// JE vais l'afficher apres l'afacement des bonbons printf(" : Vous avez gagne %d points!\n", compteur * points);

        // Effacer les bonbons sélectionnés
        for (int i = 0; i < TAILLE; i++) {
            for (int j = 0; j < TAILLE; j++) {
                if (visites[i][j]) {
                    grille[i][j] = ' '; // Remplacer par un espace pour effacer
                }
            }
        }
        afficherGrille(grille,&vitesse);
        printf(" Vous avez gagn%c %d points!\n", 130,compteur * points);

        // Remplacement aléatoire des bonbons
        for (int i = 0; i < TAILLE; i++) {
            for (int j = 0; j < TAILLE; j++) {
                if (grille[i][j] == ' ') { // Si la case est vide
                    // Remplacer par un bonbon aléatoire parmi les types définis
                    grille[i][j] = ticBonbons[rand() % 5];
                }
            }
        }
        }

        printf("\n");


        // Afficher la nouvelle grille et le score
        afficherGrille(grille,&vitesse);
        printf("Score total : %d / 50\n", score); /// je peux l'afficher aussi juste apres
        }
    }

    if(partieEnCours==1)
    {


    printf("\n=== Fin de la partie ===\n");
    printf("Joueur : %s\n", nom);
    printf("Score final : %d points\n", score);
    }
    else
    {
        printf("\n Vous avez abandonner la partie donc votre score est invalide \n");
        printf("Votre score finale : 0 !");
    }

}
displaylevels(vitesse);
}
/// NIVEAU 2 /////



///--------------------//////////////// NIVEAU 2////////////////////////------------------////////////////////////
// Fonction pour gérer les couleurs
void Color_2(int couleurDuTexte, int couleurDeFond) {
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    if (hConsole != INVALID_HANDLE_VALUE) {
        SetConsoleTextAttribute(hConsole, couleurDeFond * 16 + couleurDuTexte);
    }
}

// Nettoyage du buffer
void viderBuffer_2() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

// Fonction pour afficher un bonbon avec les couleurs appropriées
void afficherBonbonColore_2(char bonbon) {
    switch (bonbon) {
        case 'C': Color_2(2, 0); break;  // Vert
        case 'F': Color_2(12, 0); break; // Rouge clair
        case 'R': Color_2(8, 0); break;  // Gris
        case 'S': Color_2(9, 0); break;  // Bleu clair
        case 'T': Color_2(14, 0); break; // Jaune
        case 'X': Color_2(15, 4); break; // Blanc sur rouge pour obstacles
        default: Color_2(15, 0); break;  // Blanc par défaut
    }
    printf("%c", bonbon);
    Color_2(15, 0); // Réinitialiser la couleur par défaut
}
int valeurBonbon_2(char bonbon) {
    switch (bonbon) {
        case 'C': return 1; // Bonbon de type 'C' donne 1 point
        case 'F': return 2; // Bonbon de type 'F' donne 2 points
        case 'R': return 3; // Bonbon de type 'R' donne 3 points
        case 'S': return 4; // Bonbon de type 'S' donne 4 points
        case 'T': return 5; // Bonbon de type 'T' donne 5 points
        default: return 0;  // Par défaut, 0 point
    }
}
// Fonction pour compter les voisins d'un bonbon
int compterBonbonsVoisins_2(char grille[TAILLE][TAILLE], int ligne, int col, char type_bonbon, int visites[TAILLE][TAILLE]) {
    int compteur = 0;
    int directions[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}}; // Haut, bas, gauche, droite

    for (int i = 0; i < 4; i++) {
        int newLigne = ligne + directions[i][0];
        int newColonne = col + directions[i][1];

        if (newLigne >= 0 && newLigne < TAILLE && newColonne >= 0 && newColonne < TAILLE) {
            if (grille[newLigne][newColonne] == type_bonbon && !visites[newLigne][newColonne]) {
                visites[newLigne][newColonne] = 1;
                compteur += 1 + compterBonbonsVoisins_2(grille, newLigne, newColonne, type_bonbon, visites);
            }
        }
    }

    return compteur;
}



// Création de la grille avec des obstacles non adjacents
void creerGrille_2(char grille[TAILLE][TAILLE]) {
    for (int i = 0; i < TAILLE; i++) {
        for (int j = 0; j < TAILLE; j++) {
            grille[i][j] = ' ';
        }
    }

    int totalObstacles = (TAILLE * TAILLE) / 10; // 10% des cases
    int obstaclesPlaces = 0;

    while (obstaclesPlaces < totalObstacles) {
        int ligne = rand() % TAILLE;
        int colonne = rand() % TAILLE;

        // Vérification des voisins
        int valide = 1;
        for (int i = -1; i <= 1; i++) {
            for (int j = -1; j <= 1; j++) {
                int nouvelleLigne = ligne + i;
                int nouvelleColonne = colonne + j;

                if (nouvelleLigne >= 0 && nouvelleLigne < TAILLE &&
                    nouvelleColonne >= 0 && nouvelleColonne < TAILLE) {
                    if (grille[nouvelleLigne][nouvelleColonne] == 'X') {
                        valide = 0;

                    }
                }
            }

        }

        if (valide) {
            grille[ligne][colonne] = 'X';
            obstaclesPlaces++;
        }
    }

    // Remplir les cases restantes avec des bonbons aléatoires
    char bonbons[] = {'C', 'F', 'R', 'S', 'T'};
    for (int i = 0; i < TAILLE; i++) {
        for (int j = 0; j < TAILLE; j++) {
            if (grille[i][j] == ' ') {
                grille[i][j] = bonbons[rand() % 5];
            }
        }
    }
}

// Fonction pour afficher uniquement les obstacles
void afficherGrilleObstacles(char grille[TAILLE][TAILLE],int *vitesse) {
       int val=0;
    if((*vitesse<=10)&&(*vitesse>=0))
    {


         val = (*vitesse)*10;
    }
    printf("\n    ");
    for (int j = 0; j < TAILLE; j++) {
            Sleep(val);
        printf(" %c  ", 'A' + j);
    }
    printf("\n    ");
    for (int j = 0; j < TAILLE; j++) {
        Sleep(val);
        printf("____");
    }
    printf("_\n");

    for (int i = 0; i < TAILLE; i++) {
            Sleep(val);
        printf("%2d  ", i + 1);
        for (int j = 0; j < TAILLE; j++) {
            Sleep(val);
            printf("| ");
            if (grille[i][j] == 'X') {
                afficherBonbonColore_2('X');
            } else {
                Sleep(val);
                printf(" ");
            }
            printf(" ");
        }
        printf("|\n    ");
        for (int j = 0; j < TAILLE; j++) {
            Sleep(val);
            printf("|___");
        }
        printf("|\n");
    }
}

// Fonction pour afficher la grille complète avec obstacles et bonbons
void afficherGrille_2(char grille[TAILLE][TAILLE],int * vitesse) {
       int val=0;
    if((*vitesse<=10)&&(*vitesse>=0))
    {


         val = (*vitesse)*10;
    }
    printf("\n    ");
    for (int j = 0; j < TAILLE; j++) {
            Sleep(val);
        printf(" %c  ", 'A' + j);
    }
    printf("\n    ");
    for (int j = 0; j < TAILLE; j++) {
        Sleep(val);
        printf("____");
    }
    printf("_\n");

    for (int i = 0; i < TAILLE; i++) {
            Sleep(val);
        printf("%2d  ", i + 1);
        for (int j = 0; j < TAILLE; j++) {
            Sleep(val);
            printf("| ");
            afficherBonbonColore_2(grille[i][j]);
        Sleep(val);
            printf(" ");
        }
        printf("|\n    ");
        for (int j = 0; j < TAILLE; j++) {
                Sleep(val);
            printf("|___");
        }
        printf("|\n");
    }
}

// Fonction principale du niveau 2
void niveau_2(int * vitesse) {
    char grille[TAILLE][TAILLE];
    char nom[50];
    int score = 0,PartieEnCours=1;

    char saisie;
    char ticBonbons[] = {'C', 'F', 'R', 'T', 'S'};// Définir les types de bonbons disponibles

    srand(time(NULL)); // Initialisation de la graine aléatoire

    Color_2(15, 0); // Texte en blanc
    printf("=== CandyECE - Niveau 2 ===\n");
    printf("Entrez votre nom : ");
    scanf("%s", nom);
    viderBuffer_2();

    // Création de la grille
    creerGrille_2(grille);
    afficherGrilleObstacles(grille,&vitesse);
      /// c'est ici que je vais demander de saisir L POUR DEBUTER LA PARTIE
    printf("Pour debuter la partie, entrez L ou l\n");
    scanf("%c",&saisie);
    while (saisie != 'L' && saisie != 'l') {
        printf("Erreur, veuillez entrer 'L' ou 'l' pour commencer la partie.\n");
        scanf(" %c", &saisie);
    }
    if( (saisie='l')||(saisie='L'))
    {
         printf("\nJoueur : %s\n", nom);

    // Boucle de jeu
    while ((score < 50)&&(PartieEnCours==1) ){
        int ligne=-1;
        char colonne;
         afficherGrille_2(grille,&vitesse);
         printf("Score total : %d / 50\n", score); /// je peux l'afficher aussi juste apres


        printf("\nChoisissez une case (exemple: 5 A)\n");
        printf("Pour abandonner, entrez: 0 A\n> ");
        scanf("%d %c", &ligne, &colonne);
        viderBuffer_2();

        if ((ligne == 0)&&(colonne=='A' || colonne =='a') ){
            printf("Partie abandonn%ce!\n",130);
            PartieEnCours=0;
        }
        else
        {


        ligne = ligne - 1; // Convertir en indice (0-based)
        int col = toupper(colonne) - 'A'; // Convertir en indice

        if (ligne < 0 || ligne >= TAILLE || col < 0 || col >= TAILLE) {
            printf("Case invalide! Choisissez entre 1-15 pour la ligne et A-O pour la colonne.\n");

        }
        else
        {


        if (grille[ligne][col] == 'X') {
            printf("Cette case est un obstacle! Choisissez une autre case.\n");

        }
        else{


        char bonbon = grille[ligne][col];
        int points = valeurBonbon_2(bonbon);

        // Marquer les bonbons visités
        int visites[TAILLE][TAILLE] = {0};
        visites[ligne][col] = 1;

        int compteur = 1 + compterBonbonsVoisins_2(grille, ligne, col, bonbon, visites);
        score += compteur * points;

        /// afficher le type de bonbon selectionné
         printf("Bonbon ");
        afficherBonbonColore_2(bonbon);

        /// Effacer les bonbons sélectionnés
        for (int i = 0; i < TAILLE; i++) {
            for (int j = 0; j < TAILLE; j++) {
                if (visites[i][j]) {
                    grille[i][j] = ' '; // Remplacer par un espace pour effacer
                }
            }
        }


    /// pour montrer que les bonbons séléctionnés ont été éclatés (éfacés)
       afficherGrille_2(grille,&vitesse);
      printf("Vous avez gagn%c %d points!\n",130, compteur * points);

   /// Remplacer les bonbons éclatés  aléatoire
        for (int i = 0; i < TAILLE; i++) {
            for (int j = 0; j < TAILLE; j++) {
                if (grille[i][j] == ' ') { // Si la case est vide
                    // Remplacer par un bonbon aléatoire parmi les types définis
                    grille[i][j] = ticBonbons[rand() % 5];
                }
            }
        }
        /// Afficher la nouvelle grille et le score

        printf("\n");
      afficherGrille_2(grille,&vitesse);

        }

    }
        }
        }
        if(PartieEnCours==1)
        {


    printf("\n=== Fin de la partie ===\n");
    printf("Joueur : %s\n", nom);
    printf("Score final : %d points\n", score);
        }
         else
    {
        printf("\n Vous avez abandonner la partie donc votre score est invalide \n !");
        printf("Votre score finale : 0!");
    }
}
displaylevels(vitesse);

}
///------//////------////////NIVEAU 3///////-----////////-----////////

void creationgrilleJoker(char grille[TAILLE][TAILLE])
{
    int totalJoker = 10;
    int JokerPlaces = 0;
    // Placer aléatoirement 10 jokers ('J') sur la grille.

    while(JokerPlaces < totalJoker) {
        int ligne = rand() % TAILLE;
        int colonne = rand() % TAILLE;


            grille[ligne][colonne] = 'J'; /// placer j comme joker
            JokerPlaces++;

    }
    // Remplit les cases restantes de la grille avec des espaces (' ').
    for(int i=0;i<TAILLE;i++)
    {
        for(int j=0;j<TAILLE;j++)
            if (grille[i][j]!='J')
                grille[i][j]= ' ';
    }

}


void afficherGrille_3(char grille[TAILLE][TAILLE],int * vitesse)
{
       int val=0;
    if((*vitesse<=10)&&(*vitesse>=0))
    {


         val = (*vitesse)*10;
    }
  // Affiche la grille avec des en-têtes de colonnes et de lignes.
     int i,j;
    printf("\n    ");
    for( j = 0; j < TAILLE; j++) {
        Color(15, 0);
        Sleep(val);
        printf(" %c  ", 'A' + j); // En-tête des colonnes (A, B, C, etc.).
    }


    printf("\n");

    printf("    ");
    for( j = 0; j < TAILLE; j++) {
            Sleep(val);

        printf("____");
    }
    printf("_\n");

    for(i = 0; i < TAILLE; i++) {
        Color(15, 0);
        Sleep(val);

        if(i < 9)
            printf(" %d  ", i+1);
        else
            printf("%d  ", i+1);

        for( j = 0; j < TAILLE; j++) {
                Sleep(val);

            printf("| ");
        Sleep(val);
            afficherBonbon3(grille[i][j]);

            printf(" ");
            Sleep(val);
        }
        printf("|\n");
        printf("    ");
        for( j = 0; j < TAILLE; j++) {
                Sleep(val);
            printf("|___");

        }
        printf("|\n");
    }

}
int SoloAndJoker(char grille[TAILLE][TAILLE],int ligne,int col, char typebonbon){
// Vérifie si un joker est adjacent mais non connecté à d'autres bonbons du même type.


    if((grille[ligne+1][col]=='J') ||(grille[ligne-1][col]=='J') || (grille[ligne][col-1]=='J')||(grille[ligne][col+1]=='J')){
        if ((grille[ligne+1][col]!=typebonbon) &&(grille[ligne-1][col]!=typebonbon) && (grille[ligne][col-1]!=typebonbon)&&(grille[ligne][col+1]!=typebonbon))
        {

            return 0; // Joker non compté.
        }
    }


    return 1; // Joker peut être compté.
}







void creerGrille_3(char grille[TAILLE][TAILLE]) {
    // Remplir de cases vides

    char bonbons[] = {'C', 'F', 'R', 'S', 'T'};
    for(int i = 0; i < TAILLE; i++) {
        for(int j = 0; j < TAILLE; j++) {
            if(grille[i][j] != 'J') {
                grille[i][j] = bonbons[rand() % 5];
            }
        }
    }
}
void afficherBonbon3(char bonbon) {
switch(bonbon) {
        case 'C': Color(2, 0); break;  // Vert
        case 'F': Color(12, 0); break; // Rouge clair
        case 'R': Color(8, 0); break;  // Gris
        case 'S': Color(9, 0); break;  // Bleu clair
        case 'T': Color(14, 0); break; // Jaune
        case 'J': Color(13, 6); break; // Magenta pour Joker
        default: Color(15, 0); break;  // Blanc par défaut
    }
    printf("%c", bonbon);
    Color(15, 0);
}
int jokerAdjacent(char grille[TAILLE][TAILLE], int x, int y) {
    char bonbon = grille[x][y];

    if ((x > 0 && grille[x - 1][y] == bonbon) || (x < TAILLE - 1 && grille[x + 1][y] == bonbon) ||
        (y > 0 && grille[x][y - 1] == bonbon) || (y < TAILLE - 1 && grille[x][y + 1] == bonbon)) {
        return 1;
    }

    return 0;
}

// Fonction pour calculer les points d'un bonbon
int valeurBonbon_3(char bonbon) {
    int valeur = 0;
    switch(bonbon) {
        case 'C': valeur = 1; break;
        case 'F': valeur = 2; break;
        case 'R': valeur = 3; break;
        case 'S': valeur = 4; break;
        case 'T': valeur = 5; break;
        case 'J': valeur = 5; break;
    }
   // if(bonbon == 'J') valeur += 10;
    return valeur;
}

int compterBonbonsVoisins_3(char grille[TAILLE][TAILLE], int ligne, int col, char type_bonbon, int visites[TAILLE][TAILLE],int *JokerUtilise) {
    int i,compteur, new_ligne,new_col ;
    compteur=0;



    // Directions pour les voisins (haut, bas, gauche, droite)
    int directions[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};

    // Boucle pour explorer les voisins
    for ( i = 0; i < 4; i++) {
        new_ligne = ligne + directions[i][0];
        int new_col = col + directions[i][1];

        // Vérifier si le voisin est dans les limites et du même type
        if (new_ligne >= 0 && new_ligne < TAILLE && new_col >= 0 && new_col < TAILLE) {
            if (!visites[new_ligne][new_col] && grille[new_ligne][new_col]=='J')
            {

                    if(*JokerUtilise==1)
                    {


                        return 0;
                    }
                    else
                    {

                        visites[new_ligne][new_col] = 1;

                        *JokerUtilise=1;
                        compteur+=1+compterBonbonsVoisins_3(grille, new_ligne, new_col, type_bonbon, visites,JokerUtilise); // Compter ce bonbon et ses voisins;
                    }
        }
             else{

                        if (grille[new_ligne][new_col] == type_bonbon && !visites[new_ligne][new_col]) {
                            visites[new_ligne][new_col] = 1; // Marquer comme visité
                            compteur += 1 + compterBonbonsVoisins_3(grille, new_ligne, new_col, type_bonbon, visites,JokerUtilise); // Compter ce bonbon et ses voisins
            }

            }


        }

                    }

    return compteur;
}




void re_remplir_aleatoire(char grille[TAILLE][TAILLE])
{
    char ticBonbons[] = {'C', 'F', 'R', 'T', 'S'};
    for (int i = 0; i < TAILLE; i++) {
            for (int j = 0; j < TAILLE; j++) {
                if (grille[i][j] == ' ') { // Si la case est vide
                    // Remplacer par un bonbon aléatoire parmi les types définis
                    grille[i][j] = ticBonbons[rand() % 5];
                }
            }
        }
        }





void effacerBonbon(char grille[TAILLE][TAILLE],int visites[TAILLE][TAILLE])
{
    for (int i =0;i<TAILLE;i++)
    {
        for(int j=0;j<TAILLE;j++)
        {
            if(visites[i][j]==1)
                grille[i][j]=' ';

        }
    }

}




void niveau_3(int * vitesse)

   {
   // Initialise la partie pour le niveau 3

    char grille[TAILLE][TAILLE];
    char nom[50];
    int score = 0;
    int  partieEnCours = 1;
    char saisie;
    int nbJokers=10;
;



    srand(time(NULL));

    printf("=== CandyECE - Niveau 3 ===\n");
    printf("Nouveau: Bonbons Joker (J) qui donnent +10 points!\n\n");
     /// saisie du nom du joueur
    printf("Entrez votre nom : ");
    scanf("%s", nom);
    viderBuffer();
    creationgrilleJoker(grille);
    afficherGrille_3(grille,&vitesse);
    printf("Pour debuter la partie, entrez L ou l\n");
    scanf("%c",&saisie);
    while (saisie != 'L' && saisie != 'l') {
        printf("Erreur, veuillez entrer 'L' ou 'l' pour commencer la partie.\n");
        scanf(" %c", &saisie);

    }
    creerGrille_3(grille);
    while((score < 50) && (partieEnCours == 1))
    {
        int ligne=-1;
        char colonne;
        printf("\nJoueur : %s\n", nom);
     /// afficher la grille de bonbons et jokers
        afficherGrille_3(grille,&vitesse);
        printf("Score : %d / 50\n", score);
        printf("Jokers restants : %d/10\n\n", nbJokers);
        printf("\nChoisissez une case (exemple: 5 A)\n");
        printf("Pour abandonner, entrez: 0 A\n> ");
        scanf("%d %c", &ligne, &colonne);
        viderBuffer();


        if((ligne == 0) && (colonne=='A'||colonne=='a'))
        {

            printf("Partie abandonn%ce!\n",130);
            partieEnCours=0;
        }




        else
        {
            ligne = ligne - 1;
        int col = toupper(colonne) - 'A'; // toupper est la fonction predefinie en langage c qui convertit les majusc en minus

        if(ligne < 0 || ligne >= TAILLE || col < 0 || col >= TAILLE)
            printf("Case invalide! Choisissez entre 1-15 pour la ligne et A-O pour la colonne.\n");

        else{


        char bonbon = grille[ligne][col];
        int estJoker = (bonbon == 'J');

                // Vérifier si le joker est adjacent à deux bonbons identiques
        if(estJoker) {
            printf("Vous ne pouvez pas s%clectionner un Joker. Choissisez un bonbon !\n",130);

        }
        else{


        int points = valeurBonbon_3(bonbon);
   //     score += points;

        printf("Bonbon ");
        afficherBonbon3(bonbon);
        printf(" : Ce bonbon Vaut %d points !", points);

        printf("\n");


        grille[ligne][col] = ' ';

        int visites[TAILLE][TAILLE] = {0};

        int scoreJoker=0,compteur;
        int appel = SoloAndJoker(grille,ligne,col,bonbon);
               if (appel==0)
        {
            printf("Le Joker adjacent ne sera pas comptabilis%c car le bonbon est tout seul! ",130);
            compteur=1;
        }
        else{


            compteur = 1+compterBonbonsVoisins_3(grille, ligne, col, bonbon, visites,&scoreJoker);
        if(scoreJoker==1)
        {
            printf("Vous avez %clat%c un Joker ! Bravo !",130,130);
            nbJokers--;
        }

        }


        score += compteur*points+10*scoreJoker ;
        effacerBonbon(grille,visites);
        afficherGrille_3(grille,&vitesse);
        re_remplir_aleatoire(grille);





        }


        }


        }


    }


    if(partieEnCours==1)
    {

    printf("\n=== Fin de la partie ===\n");
    printf("Joueur : %s\n", nom);
    printf("Score final : %d points\n", score);
    }

     else
    {
        printf("\n Vous avez abandonner la partie donc votre score est invalide \n !");
        printf("Votre score finale :0 !");
    }
    displaylevels(vitesse);
}

///---///---///---///---/// NIVEAU 4///---///---///---///---///---///---///---///---///---///---///

// Fonction pour gérer les couleurs
void Color_4(int couleurDuTexte, int couleurDeFond) {
    HANDLE H = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(H, couleurDeFond * 16 + couleurDuTexte);
}

void viderBuffer_4() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

// Fonction pour créer la grille avec des bonbons aléatoires
void creerGrille_4(char grille[TAILLE][TAILLE]) {
    char bonbons[] = {'C', 'F', 'R', 'S', 'T'};
    for (int i = 0; i < TAILLE; i++) {
        for (int j = 0; j < TAILLE; j++) {
            grille[i][j] = bonbons[rand() % 5];
        }
    }
}

void afficherBonbonColore_4(char bonbon) {
    switch (bonbon) {
        case 'C': Color_4(2, 0); break;  // Vert
        case 'F': Color_4(12, 0); break; // Rouge clair
        case 'R': Color_4(8, 0); break;  // Gris
        case 'S': Color_4(9, 0); break;  // Bleu clair
        case 'T': Color_4(14, 0); break; // Jaune
        default: Color_4(15, 0); break;  // Blanc par défaut
    }
    printf("%c", bonbon);
    Color_4(15, 0);
}
/// AFFICHER LA GRILLE avec joker seulement
void afficherGrillevide_4(char grille[TAILLE][TAILLE],int * vitesse) {
    int i,j;
    int val=0;
    if((*vitesse<=10)&&(*vitesse>=0))
    {
         val = (*vitesse)*10;
    }
    printf("\n    ");
    for( j = 0; j < TAILLE; j++) {
        Color_4(15, 0);
        Sleep(val);
        printf(" %c  ", 'A' + j);
    }
    printf("\n");

    printf("    ");
    for( j = 0; j < TAILLE; j++) {
            Sleep(val);
        printf("____");
    }
    printf("_\n");

    for(i = 0; i < TAILLE; i++) {
        Color_4(15, 0);
        Sleep(val);
        if(i < 9)
            printf(" %d  ", i+1);
        else
            printf("%d  ", i+1);

        for( j = 0; j < TAILLE; j++) {
                Sleep(val);
            printf("| ");
            Sleep(val);
            printf(" ");
            Sleep(val);
            printf(" ");
            Sleep(val);
        }
        printf("|\n");
        printf("    ");
        for( j = 0; j < TAILLE; j++) {
                Sleep(val);
            printf("|___");
        }
        printf("|\n");
    }
}

/// afficher la grille avec jokers et bonbons

void afficherGrille_4(char grille[TAILLE][TAILLE],int * vitesse) {
       int val=0;
    if((*vitesse<=10)&&(*vitesse>=0))
    {
         val = (*vitesse)*10;
    }
    printf("\n    ");
    for (int j = 0; j < TAILLE; j++) {

        Color_4(15, 0);
    Sleep(val);
        printf(" %c  ", 'A' + j);
    }
    printf("\n");

    printf("    ");
    for (int j = 0; j < TAILLE; j++) {
            Sleep(val);
        printf("____");
    }
    printf("_\n");

    for (int i = 0; i < TAILLE; i++) {
        Color_4(15, 0);
        Sleep(val);

        if (i < 9)
            printf(" %d  ", i + 1);
        else
            printf("%d  ", i + 1);

        for (int j = 0; j < TAILLE; j++) {
                Sleep(val);
            printf("| ");
        Sleep(val);
            afficherBonbonColore_4(grille[i][j]);
            printf(" ");
            Sleep(val);
        }
        printf("|\n");
        printf("    ");
        for (int j = 0; j < TAILLE; j++) {
                Sleep(val);
            printf("|___");
        }
        printf("|\n");
    }
}

int valeurBonbon_4(char bonbon) {
    switch (bonbon) {
        case 'C': return 1;
        case 'F': return 2;
        case 'R': return 3;
        case 'S': return 4;
        case 'T': return 5;
        default: return 0;
    }
}

// Fonction pour compter les voisins et marquer les bonbons visités
int compterBonbonsVoisins_4(char grille[TAILLE][TAILLE], int ligne, int col, char type_bonbon, int visites[TAILLE][TAILLE]) {
    int compteur = 0;
    int directions[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}}; // Haut, bas, gauche, droite

    for (int i = 0; i < 4; i++) {
        int new_ligne = ligne + directions[i][0];
        int new_col = col + directions[i][1];

        if (new_ligne >= 0 && new_ligne < TAILLE && new_col >= 0 && new_col < TAILLE) {
            if (grille[new_ligne][new_col] == type_bonbon && !visites[new_ligne][new_col]) {
                visites[new_ligne][new_col] = 1; // Marquer comme visité
                compteur += 1 + compterBonbonsVoisins_4(grille, new_ligne, new_col, type_bonbon, visites);
            }
        }
    }
    return compteur;
}



// Fonction pour faire descendre les bonbons apres suppression
void descendreBonbons(char grille[TAILLE][TAILLE]) {
    for (int j = 0; j < TAILLE; j++) {
        char nouvelle_colonne[TAILLE];
        int index = TAILLE - 1;

        // Collecter les bonbons non vides dans la colonne
        for (int i = TAILLE - 1; i >= 0; i--) {
            if (grille[i][j] != ' ') {
                nouvelle_colonne[index--] = grille[i][j];
            }
        }

        // Remplir le reste avec des bonbons aléatoires en haut
        while (index >= 0) {
            nouvelle_colonne[index--] = "CFRST"[rand() % 5];
        }

        // Remettre la colonne mise a jour dans la grille
        for (int i = 0; i < TAILLE; i++) {
            grille[i][j] = nouvelle_colonne[i];
        }
    }
}

// Niveau 4 : Chargement en cascade
void niveau_4(int * vitesse) {
    char Grille[TAILLE][TAILLE];
    char nom[50];
    int score = 0;
    int  partieEnCours=1;
    char saisie;

    srand(time(NULL));

    printf("=== CandyECE - Niveau 4 ===\n");
    printf("Entrez votre nom : ");
    scanf("%s", nom);
    viderBuffer_4();
    afficherGrillevide_4(Grille,&vitesse);
     /// c'est ici que je vais demander de saisir L POUR DEBUTER LA PARTIE
    printf("Pour debuter la partie, entrez L ou l\n");
    scanf("%c",&saisie);
    while (saisie != 'L' && saisie != 'l') {
        printf("Erreur, veuillez entrer 'L' ou 'l' pour commencer la partie.\n");
        scanf(" %c", &saisie);
    }
    if( (saisie='l')||(saisie='L'))
    {

    creerGrille_4(Grille);
    printf("\nJoueur : %s\n", nom);
    printf("Score : 0 / 50\n\n");
    afficherGrille_4(Grille,&vitesse);

    while ((score < 50)&&(partieEnCours==1)) {
           int ligne;
           char colonne;
        printf("\nChoisissez une case (exemple: 5 A)\n");
        printf("Pour abandonner, entrez: 0 A\n> ");
        scanf("%d %c", &ligne, &colonne);
        viderBuffer_4();

       if ((ligne == 0)&&(colonne=='A'||colonne=='a')) {
            printf("Partie abandonnee!\n");
            partieEnCours=0;
        }
        else
        {


        ligne = ligne - 1;
        int col = toupper(colonne) - 'A';

        if (ligne < 0 || ligne >= TAILLE || col < 0 || col >= TAILLE) {
            printf("Case invalide!\n");

        }
        else
        {


        char bonbon = Grille[ligne][col];
        int points = valeurBonbon_4(bonbon);
        int visites[TAILLE][TAILLE] = {0};
        visites[ligne][col] = 1;

        int compteur = 1 + compterBonbonsVoisins_4(Grille, ligne, col, bonbon, visites);
        score += compteur * points;

        // Effacer les bonbons sélectionnés et afficher la grille mise à jour
        for (int i = 0; i < TAILLE; i++) {
            for (int j = 0; j < TAILLE; j++) {
                if (visites[i][j]) {
                    Grille[i][j] = ' ';
                }
            }
        }

        printf("\nGrille apr%cs %cclatement des bonbons :\n",133,130);
        afficherGrille_4(Grille,&vitesse);

        ///Faire descendre les bonbons en cascade
        descendreBonbons(Grille);
        printf(" bonbon ");
        afficherBonbonColore_4(bonbon);
        /// JE vais l'afficher apres l'afacement des bonbons



        printf("  :Vous avez gagn%c %d points!\n",130 ,compteur * points);
    }
        afficherGrille_4(Grille,&vitesse);
        printf("Score total : %d / 50\n", score);


        }
        }
        if(partieEnCours==1)
        {


    printf("\n=== Fin de la partie ===\n");
    printf("Joueur : %s\n", nom);
    printf("Score final : %d points\n", score);
        }

         else
    {
        printf("\n Vous avez abandonner la partie donc votre score est invalide \n!");
        printf("Votre score finale : 0!");
    }
    }
     displaylevels(vitesse);

}

