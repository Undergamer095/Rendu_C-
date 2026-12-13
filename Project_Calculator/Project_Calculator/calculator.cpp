#include <iostream>
#include <ctime>
#include <cstdlib>
#include <string>
#include "calculator.h"

void DisplayWelcome() {
	int random = std::rand() % 4;
	switch (random) {
	case 0:
		std::cout << "\[o.o]/ Bienvenue dans PROJECT CALCULATOR" << std::endl;
		break;
	case 1:
		std::cout << "_[-_-]_ Encore toi ? Il faut vraiment que tu progresses en calcul mental..." << std::endl;
		break;
	case 2:
		std::cout << "\[o.o]/ Bienvenue dans PROJECT CALCULATOR" << std::endl;
		break;
	case 3:
		std::cout << "\[o.o]/ Bienvenue dans PROJECT CALCULATOR" << std::endl;
		break;
	}
}
void DisplayGoodbye() {
	int random = std::rand() % 4;
	switch (random) {
	case 0:
		std::cout << "\[^-^]/ A bientot !" << std::endl;
		break;
	case 1:
		std::cout << "\[^-^]/ (Ouf... C’etait pas trop dur)" << std::endl;
		break;
	case 2:
		std::cout << "\[^-^]/ A bientot !" << std::endl;
		break;
	case 3:
		std::cout << "\\[^-^]/ A bientot !" << std::endl;
		break;
	}
}
bool IsDigit(char lettre) {
	bool isDigit = (lettre >= '0') && (lettre <= '9');
	return isDigit;
}

bool IsNumber(std::string texte) {
		if (texte.length() == 0) {
		return false;
	}
		bool isNumber = false;
	for (int i = 0; i < texte.length();i++) {
		isNumber = IsDigit(texte[i]);
		if (isNumber == false) {
			return isNumber;
		}
	}

	return isNumber;
}

int AskNumber() {
	std::string nombre;
	bool isValid = false;
	while (!isValid) {
		std::cout << "Saisis ton nombre :" << std::endl;
		std::cin >> nombre;
		isValid = IsNumber(nombre);
		if (!isValid) {
			std::cout << "Ceci n'est pas un nombre reessayer" << std::endl;
		}
	}
	return std::stoi(nombre);
}

CALC_OPERATOR AskOperator() {
	CALC_OPERATOR op = { CALC_OPERATOR::Sub };
	std::string Operator;
	std::cout << "Saisis ton operateur (+,-,*,/,^,%,!)" << std::endl;
	std::cin >> Operator;
	for (int i = 0; i < std::size(tabOperator);i++) {
		if (Operator == tabOperator[i]) {
			op = (CALC_OPERATOR)i;
			return op ;
		}
	}
	std::cout << "Operateur invalide" << std::endl;
	op = AskOperator();
	return op;
}
Result Calculate(int nb1, int nb2, CALC_OPERATOR op) {
	Result result;
	switch (op) {
	case CALC_OPERATOR::Add:
		result.value = nb1 + nb2;
		break;
	case CALC_OPERATOR::Sub:
		result.value = nb1 - nb2;
		break;
	case CALC_OPERATOR::Mul:
		result.value = nb1 * nb2;
		break;
	case CALC_OPERATOR::Div:
		if (nb2 == 0) {
			result.isValid = false;
			result.value = 0;
			std::cout << "[x_x] OMG!!! Une division par 0. Ma kryptonite !" << std::endl;
		}
		else {
			result.value = nb1 / nb2;
		}
		break;
	case CALC_OPERATOR::Pow:
		for (int i = 0; i < nb2;i++) {
			result.value = 1;
			result.value *= nb1;
		}
		break;
	case CALC_OPERATOR::Modulo:
		int reste = nb1 - (nb1 / nb2) * nb1;
		result.value = reste;
		break;
	}

	return result;
}

int Calculate(int nb, CALC_OPERATOR op) {
	int result = 1;
	if (op == CALC_OPERATOR::Fact) {
		for (int i = nb; i > 0; i--) {
			result *= i;
		}
	}
	return result;
}

void DisplayResult(int nb1, int nb2, CALC_OPERATOR op, Result resultat) {
	std::cout << "Et voila ton resultat : " << nb1 << tabOperator[(int)op] << nb2 << " = " << resultat.value << std::endl;
	if (!resultat.isValid) {
		std::cout << "NaN" << std::endl;
	}
	switch (resultat.value) {
	case 0:
		std::cout << "J'ai verifie tres soigneusement : " << nb1 << tabOperator[(int)op] << nb2 << " = " << resultat.value
			<< ",apres ton calcul c'est pour verifier que c'est egale a 0 t'aurais pu le faire toi meme" << std::endl;
		break;
	case 13:
		std::cout << "J'ai verifie tres soigneusement : " << nb1 << tabOperator[(int)op] << nb2 << " = " << resultat.value
			<< ",apparemment c'est malchanceux jsp je suis une calculatrice apres tout" << std::endl;
		break;
	case 42:
		std::cout << "J'ai verifie tres soigneusement : " << nb1 << tabOperator[(int)op] << nb2 << " = " << resultat.value
			<< ", mais avez vous pose la bonne question ? " << std::endl;
		break;
	case 255:
		std::cout << "J'ai verifie tres soigneusement : " << nb1 << tabOperator[(int)op] << nb2 << " = " << resultat.value
			<< " je crois ca un rapport avec les octets comme ca : Bliblou blabla floup gloubi-boulga schtroumpf zblorg cracboum patatra pifpaf pouet tralala zoubida gloup plouf bing bang boing splash ksssh brrr vroom tchou-tchou badaboum flipflap clicclac dingdong tic-tac ploc-ploc froufrou chabadabada abracadabra pouet!" << std::endl;
		break;
	}
}

bool AskRestart() {
	bool Oui = false;
	std::string O_N ;
	bool isValid = false;
	while (!isValid) {
		std::cout << "Partant pour un nouveau tour ? (o/n)" << std::endl;
		std::cin >> O_N;
		isValid = O_N == "O" || O_N == "o" || O_N == "N" || O_N == "n";
		if (!isValid) {
			std::cout << "Reessayer" << std::endl;
		}
	}
	return O_N == "O" || O_N == "o";
}

void AskSwap(int& nb1, int& nb2) {
	std::string O_N;
	bool isValid = false;
	while (!isValid) {
		std::cout << "Intervertir les valeurs ? (o / n)" << std::endl;
		std::cin >> O_N;
		isValid = O_N == "O" || O_N == "o" || O_N == "N" || O_N == "n";
		if (!isValid) {
			std::cout << "Reessayer" << std::endl;
		}
	}		
	if (O_N == "O" || O_N == "o") {
			int c = nb1;
			nb1 = nb2;
			nb2 = c;
		}
}