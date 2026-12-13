#include <iostream>
#include <string>
#include <cstdlib>
#include "pfc.h"
#include "checkNumber.h"

int main()
{
    DisplayWelcome();
    int round = AskRound();
    

    std::cout << std::endl;
    for (int i = 0; i < round;i++) {
        std::cout << "Premier joueur" << std::endl;
        Choice choix = AskChoice();
        std::cout << std::endl;
        system("cls");
        std::cout << "Second joueur" << std::endl;
        Choice choix2 = AskChoice();
        std::cout << std::endl;
        int winner = CompareChoice(choix, choix2);
        std::cout << std::endl;
        while (winner == 0) {
            std::cout << "Premier joueur" << std::endl;
            Choice choice1 = AskChoice();
            system("cls");
            std::cout << "Second joueur" << std::endl;
            Choice choice2 = AskChoice();
            system("cls");
            winner = CompareChoice(choice1, choice2);
        }
        

        std::cout << "Le score du premier joueur est de " << sommeWinPlayer1<<std::endl;
        std::cout << std::endl;
        std::cout << "Le score du second joueur est de " << sommeWinPlayer2 << std::endl;
        std::cout << std::endl;
    }
    DisplayWinner();
}



