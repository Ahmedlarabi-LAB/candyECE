
#include "Game.h"

int main()
{

    int choice,sortie=1,Vitesse=0;

    while (sortie==1){

        displayMenu();

        scanf("%d", &choice);
        viderBuffer();


            switch (choice) {
                case 1:
                    displaylevels(&Vitesse);
                    break;
                case 2:

                    displayRules();

                    break;
                case 3:
                    printf("\nCe jeu a ete cree par Maria Mokrane , Ahmed Larabi et Youssef Ibnelhaj .\n");
                    break;
                case 4:
                    printf("\nvous quittez le programme. Au revoir!\n");
                    sortie=0; // Exit the program
                    break;
                default:


                    printf("\nchoix invalide. veuillez reesayer test.\n");

        }
    }
    return 0;

}
