#pragma once
#include <iostream>
#include <vector>

class Lecteur {
	public:
		Lecteur(std::string& id_lecteur, std::string& nom, std::string& prenom);
		std::string getIdlecteur();
		std::string getNomlecteur() const;
		std::string getPrenomlecteur() const;
		std::vector<int> getIsbn() const;
		void ajoutIsbn(int isbn);
		friend std::ostream& operator<<(std::ostream& os, const Lecteur& b);
	private:
		std::string id_lecteur_;
		std::string nom_;
		std::string prenom_;
		std::vector<int> liste_isbn_;



};

