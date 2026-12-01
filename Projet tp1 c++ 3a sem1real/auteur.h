#pragma once
#include "date.h"

class Auteur {
	public:
		Auteur(int id_num, std::string &nom, std::string& prenom,Date& date_naissance);
		int getId();
		std::string getNom() const;
		std::string getPrenom() const;
		Date getNaissance();
	private:
		int id_num_;
		std::string nom_;
		std::string prenom_;
		Date date_naissance_;
};
