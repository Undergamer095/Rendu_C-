#pragma once
#include<string>
enum class CALC_OPERATOR {
	Add,
	Sub,
	Mul,
	Div,
	Pow,
	Modulo,
	Fact
};

struct Result {
	bool isValid = true;
	int value = 0;
};

void DisplayWelcome();
void DisplayGoodbye();
bool IsDigit(char lettre);
bool IsNumber(std::string texte);
int AskNumber();
CALC_OPERATOR AskOperator();
Result Calculate(int nb1, int nb2, CALC_OPERATOR op);
int Calculate(int nb, CALC_OPERATOR op);
void DisplayResult(int nb1, int nb2, CALC_OPERATOR op, Result resultat);
bool AskRestart();
void AskSwap(int& nb1, int& nb2);

const std::string tabOperator[] = {"+","-","*","/","^","%" ,"!"};