#pragma once

#include "date.h"
#include "auteur.h"
#include <vector>
class Livre{
	public:
		Livre(std::string& titre, Auteur& auteur, std::string& langue, std::string& genre, int isbn, Date& date_publication);
		std::string getTitre() const;
		Auteur getAuteur() const;
		std::string getLangue() const;
		std::string getGenre() const;
		std::vector<std::string> getListeEmprunteurs();
		int getIsbn() const;
		Date getDate() const;
		bool getDisponible() const;

		void changeDisponible(bool changement);
		void ajoutEmprunteur(std::string id_lecteur);
	private:
		std::string titre_;
		Auteur auteur_;
		std::string langue_;
		std::string genre_;
		int isbn_;
		Date date_publication_;
		std::vector<std::string> liste_id_emprunteurs_;
		bool disponible_;
};
