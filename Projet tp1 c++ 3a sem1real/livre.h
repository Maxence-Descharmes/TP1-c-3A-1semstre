#pragma once

#include "date.h"
#include "auteur.h"
#include <vector>
class Livre{
	public:
		Livre(std::string titre, Auteur auteur, std::string langue, std::string genre, int isbn, Date date_publication);
		std::string getTitre() const;
		Auteur getAuteur();
		std::string getLangue() const;
		std::string getGenre() const;
		int getIsbn();
		Date getDate();
	private:
		std::string titre_;
		Auteur auteur_;
		std::string langue_;
		std::string genre_;
		int isbn_;
		Date date_publication_;
		std::vector<int> liste_id_emprunteurs_;
};
