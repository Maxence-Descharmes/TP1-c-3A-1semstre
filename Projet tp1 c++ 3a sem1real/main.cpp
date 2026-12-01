#include "bibliothèque.h"
#include <iostream>
#include <string>

int main() {
	try {
		Date pi_day_ok(2001, 3, 14);
		Date date_meu(2001, 3, 14);
		Auteur Meunier(01, "Meunier", "Charles", date_meu);
		Auteur Chassel(02, "Chassel", "Quentin", date_meu);
		Auteur Pellion(03, "Pellion", "Denis", date_meu);
		Auteur Petitjean(04, "Petitjean", "jaioublié", date_meu);

		Livre book1("python", Meunier, "Anglais", "Drame", 9456, pi_day_ok);
		Livre book2("sonic", Chassel, "Francais", "humour", 9457, date_meu);
		Livre book3("galaxy", Pellion, "Allemand", "humour", 9458, pi_day_ok);
		Livre book4("c++", Petitjean, "Zoulou", "humour", 9459, date_meu);
		Livre book5("c", Meunier, "Mandarin", "satire", 9460, pi_day_ok);
		Livre book6("java", Chassel, "Japonais", "western", 9461, date_meu);
		Livre book7("html", Pellion, "Francais", "western", 9462, pi_day_ok);
		Livre book8("css", Petitjean, "Anglais", "punk", 9463, date_meu);
		Livre book9("javascript", Meunier, "Anglais", "punk", 9464, pi_day_ok);
		Livre bookfinal("assembler", Chassel, "Espagnol", "punk", 9465, date_meu);


		Lecteur Manon("457sus", "Bett", "Manon");
		Lecteur Baptiste("idkitu", "pedou", "Baptou");
		Lecteur Kylian("gay456", "kaki", "Kyky");


		Bibliotheque labesti("bibli de bibi");
		labesti.ajoutLivre(book1);
		labesti.ajoutLivre(book2);
		labesti.ajoutLivre(book3);
		labesti.ajoutLivre(book4);
		labesti.ajoutLivre(book5);
		labesti.ajoutLivre(book6);
		labesti.ajoutLivre(book7);
		labesti.ajoutLivre(book8);
		labesti.ajoutLivre(book9);
		labesti.ajoutLivre(bookfinal);

		labesti.ajoutLecteur(Manon);
		labesti.ajoutLecteur(Kylian);
		labesti.ajoutLecteur(Baptiste);


		Date date_emprunt(2026, 12, 1);
		labesti.emprunterLivre(book1, Manon, date_emprunt);

	}
	catch (const std::invalid_argument& e) {
		std::cerr << "Error creating Date: " << e.what() << std::endl;
	}
	return 0;
}