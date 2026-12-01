#include "bibliothèque.h"

Bibliotheque::Bibliotheque(std::string& nom) : nom_(nom) {
}

std::vector<Livre> Bibliotheque::getContenu() const {
	return contenu_livres_;
}

void Bibliotheque::ajoutLivre(Livre livre) {
	contenu_livres_.push_back(livre);
	ajoutAuteur(livre.getAuteur());
	
}

void Bibliotheque::suppressionLivre(Livre livre) {
	for (int i = 0; i < contenu_livres_.size(); i++) {
		if (contenu_livres_[i].getIsbn() == livre.getIsbn()) {
			contenu_livres_.erase(contenu_livres_.begin() + i);
		}
	}
}

void Bibliotheque::ajoutAuteur(Auteur auteur) {
	bool present = false;
	for (int i = 0; i < auteurs_presents_.size(); i++) {
		if (auteurs_presents_[i].getId() == auteur.getId()) {
			present = true;
		}
	}
	if (present != true) {
		auteurs_presents_.push_back(auteur);
	}
}

void Bibliotheque::supprAuteur(Auteur auteur) {
	for (int i = 0; i < auteurs_presents_.size(); i++) {
		if (auteurs_presents_[i].getId() == auteur.getId()) {
			auteurs_presents_.erase(auteurs_presents_.begin() + i);
		}
	}
}

void Bibliotheque::supprLecteur(Lecteur lecteur) {
	for (int i = 0; i < lecteurs_presents_.size(); i++) {
		if (lecteurs_presents_[i].getIdlecteur() == lecteur.getIdlecteur()) {
			auteurs_presents_.erase(auteurs_presents_.begin() + i);
		}
	}
}

std::vector<Auteur> Bibliotheque::getAuteurs() const {
	return auteurs_presents_;
}

std::vector<Lecteur> Bibliotheque::getLecteurs() const {
	return lecteurs_presents_;
}

std::vector<Emprunt> Bibliotheque::getEmprunts() const {
	return emprunts_faits_;
}

void Bibliotheque::emprunterLivre(Livre livre, Lecteur lecteur, Date date) {
	if (livre.getDisponible() != true) {
		livre.ajoutEmprunteur(lecteur.getIdlecteur());
		ajoutEmprunt(date, livre.getIsbn(), lecteur.getIdlecteur());
		lecteur.ajoutIsbn(livre.getIsbn());
	}
	else {
		std::cout << "Ce livre est déjà emprunté" << std::endl;
	}
}

void Bibliotheque::rendreLivre(Livre livre, Lecteur lecteur) {
	if (livre.getDisponible() != false) {
		if (livre.getListeEmprunteurs().back() == lecteur.getIdlecteur()) {
			livre.changeDisponible(false);
		}
	}
}

void Bibliotheque::ajoutEmprunt(Date date, int isbn, std::string id_lecteur) {
	Emprunt nouv(date, isbn, id_lecteur);
	emprunts_faits_.push_back(nouv);
}


void Bibliotheque::ajoutLecteur(Lecteur lecteur) {
	lecteurs_presents_.push_back(lecteur);
}