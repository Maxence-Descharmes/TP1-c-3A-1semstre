#pragma once
#include <iostream>
#include <vector>
#include "livre.h"
#include "lecteur.h"
#include "emprunt.h"

class Bibliotheque {
private:
	std::vector<Livre> contenu_livres_;
	std::vector<Auteur> auteurs_presents_;
	std::vector<Lecteur> lecteurs_presents_;
	std::vector<Emprunt> emprunts_faits_;
	std::string nom_;
public:
	Bibliotheque(std::string& nom);
	std::vector<Livre> getContenu() const;
	std::vector<Auteur> getAuteurs() const;
	std::vector<Lecteur> getLecteurs() const;
	std::vector<Emprunt> getEmprunts() const;
	void ajoutLivre(Livre livre);
	void suppressionLivre(Livre livre);
	void ajoutAuteur(Auteur auteur);
	void supprAuteur(Auteur auteur);
	void ajoutEmprunt(Date date, int isbn, std::string id_lecteur);
	void ajoutLecteur(Lecteur lecteur);
	void supprLecteur(Lecteur lecteur);

	void emprunterLivre(Livre livre, Lecteur lecteur, Date date);
	void rendreLivre(Livre livre, Lecteur lecteur);
};
