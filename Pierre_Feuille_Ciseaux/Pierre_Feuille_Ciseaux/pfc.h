#pragma once
#include<iostream>
#include <string>
enum class Choice {
    Pierre,//0
    Feuille,//1
    Ciseaux//2
};
void DisplayWelcome();
Choice AskChoice();
int CompareChoice(Choice& choice1, Choice& choice2);
int AskRound();
void DisplayWinner();

extern int sommeWinPlayer1;
extern int sommeWinPlayer2;
const std::string tabChoice[] = { "Pierre","Feuille","Ciseaux" };
