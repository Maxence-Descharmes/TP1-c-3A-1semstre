#include "auteur.h"

Auteur::Auteur(int id_num, std::string& nom, std::string& prenom, Date& date_naissance) : id_num_(id_num), nom_(nom), prenom_(prenom), date_naissance_(date_naissance) {
	if (isDate(date_naissance_.getMonth(), date_naissance_.getDay()) != true) {
		throw std::invalid_argument("Invalid date: " + std::to_string(date_naissance_.getMonth()) + "/" + std::to_string(date_naissance_.getDay()));
	}
}

int Auteur::getId() {
	return id_num_;
}

std::string Auteur::getNom() const{
	return nom_;
}

std::string Auteur::getPrenom() const{
	return prenom_;
}

Date Auteur::getNaissance() {
	return date_naissance_;
}