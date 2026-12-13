#include <iostream>
#include <string>
#include <ctime>
#include <cstdlib>
#include "calculator.h"


int main()
{
	std::srand(std::time({}));
	int sommeValue = 0;
	bool boucle = true;
	DisplayWelcome();

	while (boucle) {
		CALC_OPERATOR op = AskOperator();
		int nb1 = AskNumber();
		if (op == CALC_OPERATOR::Fact) {
			Result rFact;
			rFact.value = Calculate(nb1, op);
			DisplayResult(nb1, 0, op, rFact);
			boucle = AskRestart();
			sommeValue += rFact.value;
		}
		else {
			int nb2 = AskNumber();
			Result r = Calculate(nb1, nb2, op);
			AskSwap(nb1,nb2);
			DisplayResult(nb1, nb2, op, r);
			boucle = AskRestart();
			sommeValue += r.value;
		}
		
	}
	std::cout << "Voici la somme des operations : " << sommeValue << std::endl;
	
	DisplayGoodbye();
	return 0;
}

