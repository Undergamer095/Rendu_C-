#include <iostream>
#include"pfc.h"
#include "checkNumber.h"
int sommeWinPlayer1 = 0;
int sommeWinPlayer2 = 0;
void DisplayWelcome() {
    std::cout << "Bienvenue sur le Pierre, Feuille, Ciseaux, appele egalement Pierre,Papier,Ciseaux" << std::endl;
}
Choice AskChoice() {
    Choice choix = { Choice::Ciseaux };

    const std::string tabChoiceMin[] = { "pierre","feuille","ciseaux" };
    std::string choice;
    std::cout << "Choisisez Pierre Feuille Ciseaux" << std::endl;
    std::cin >> choice;
    if (choice == "Pierre" || choice == "pierre" || choice == "Feuille" || choice == "feuille" || choice == "Ciseaux" || choice == "ciseaux") {
        for (int i = 0; i < 3; i++) {
            if (choice == tabChoice[i] || choice == tabChoiceMin[i]) {
                choix = (Choice)i;
            }
        }
    }
    else {
        std::cout << "Veuillez reessayer" << std::endl;
        choix = AskChoice();
    }
    return choix;
}
int CompareChoice(Choice& choice1, Choice& choice2) {
    Choice winner = { Choice::Pierre };
    bool hasWinner = false;
    while (!hasWinner) {
        if (choice1 == Choice::Pierre && choice2 == Choice::Feuille) {
            std::cout << "Le gagnant est la feuille" << std::endl;
            sommeWinPlayer2++;
            hasWinner = true;
            return 1;
        }
        if (choice1 == Choice::Pierre && choice2 == Choice::Ciseaux) {
            std::cout << "Le gagnant est la pierre" << std::endl;
            sommeWinPlayer1++;
            hasWinner = true;
            return -1;
        }
        if (choice1 == Choice::Feuille && choice2 == Choice::Pierre) {
            std::cout << "Le gagnant est la feuille" << std::endl;
            hasWinner = true;
            sommeWinPlayer1++;
            return -1;
        }
        if (choice1 == Choice::Feuille && choice2 == Choice::Ciseaux) {
            std::cout << "Le gagnant est le ciseaux" << std::endl;
            hasWinner = true;
            sommeWinPlayer2++;
            return 1;
        }
        if (choice1 == Choice::Ciseaux && choice2 == Choice::Pierre) {
            std::cout << "Le gagnant est la pierre" << std::endl;
            hasWinner = true;
            sommeWinPlayer2++;
            return 1;
        }
        if (choice1 == Choice::Ciseaux && choice2 == Choice::Feuille) {
            std::cout << "Le gagnant est le ciseau" << std::endl;
            hasWinner = true;
            sommeWinPlayer1++;
            return -1;
        }
        std::cout << "Il y'a egalite" << std::endl;
        std::cout << std::endl;
        return 0;
    }
    return 0;
}

int AskRound() {
    std::string round;
    bool IsNumber = false;
    while (!IsNumber) {
        std::cout << "Choisisez le nombre de rounds a definir" << std::endl;
        std::cout << std::endl;
        std::cin >> round;
        IsNumber = isNumber(round);
        if (!IsNumber) {
            std::cout << "Reessayer ce n'est pas un chiffre" << std::endl;
            std::cout << std::endl;
        }
    }
    return std::stoi(round);
}

void DisplayWinner() {
    if (sommeWinPlayer1 > sommeWinPlayer2) {
        std::cout << "Le joueur 1 a gagne !!! " << std::endl;
    }
    else if (sommeWinPlayer1 == sommeWinPlayer2) {
        std::cout << "Les 2 joueurs sont a egalite" << std::endl;
    }
    else {
        std::cout << "Le joueur 2 a gagne !!!" << std::endl;
    }
}