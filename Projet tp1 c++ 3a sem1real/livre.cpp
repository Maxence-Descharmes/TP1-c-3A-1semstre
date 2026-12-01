#include "livre.h"
//#include "date.h"

Livre::Livre(std::string& titre, Auteur& auteur, std::string& langue, std::string& genre, int isbn, Date& date_publication)
	: titre_(titre), auteur_(auteur), langue_(langue), genre_(genre), isbn_(isbn), date_publication_(date_publication), disponible_(false){
	if (isDate(date_publication_.getMonth(), date_publication_.getDay()) != true) {
		throw std::invalid_argument("Invalid date: " + std::to_string(date_publication_.getMonth()) + "/" + std::to_string(date_publication_.getDay()));
	}
}

std::string Livre::getTitre() const {
	return this->titre_;
}

Auteur Livre::getAuteur() const{
	return this->auteur_;
}

std::string Livre::getLangue() const {
	return this->langue_;
}

std::string Livre::getGenre() const {
	return this->genre_;
}

int Livre::getIsbn() const{
	return this->isbn_;
}

Date Livre::getDate() const{
	return this->date_publication_;
}

bool Livre::getDisponible() const{
	return this->disponible_;
}



void Livre::ajoutEmprunteur(std::string id_lecteur) {
	liste_id_emprunteurs_.push_back(id_lecteur);
}

void Livre::changeDisponible(bool changement) {
	disponible_ = changement;
}

std::vector<std::string> Livre::getListeEmprunteurs() {
	return liste_id_emprunteurs_;
}

