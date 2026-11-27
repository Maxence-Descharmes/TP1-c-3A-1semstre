#include "date.h"
#include "livre.h"
#include "auteur.h"
#include "lecteur.h"
#include "emprunt.h"
#include <iostream>
#include <string>

int main() {
	try {
		Date pi_day_ok(2001, 3, 14);
		Date date_meu(2001, 3, 14);
		Auteur Meunier(01, "Meunier", "Charles", date_meu);
		std::cout << "ok:" << pi_day_ok.getMonth() << "/" << pi_day_ok.getDay() << std::endl;
		Livre book1("Bridge",Meunier, "Anglais", "Drame", 9456, pi_day_ok);
		Lecteur Manon("45probett", "Bett", "Manon");

	}
	catch (const std::invalid_argument& e) {
		std::cerr << "Error creating Date: " << e.what() << std::endl;
	}
	return 0;
}