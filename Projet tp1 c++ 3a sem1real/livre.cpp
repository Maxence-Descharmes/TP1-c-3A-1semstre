#include "livre.h"
//#include "date.h"

Livre::Livre(std::string titre, Auteur auteur, std::string langue, std::string genre, int isbn, Date date_publication)
	: titre_(titre), auteur_(auteur), langue_(langue), genre_(genre), isbn_(isbn), date_publication_(date_publication) {
	if (isDate(date_publication_.getMonth(), date_publication_.getDay()) != true) {
		throw std::invalid_argument("Invalid date: " + std::to_string(date_publication_.getMonth()) + "/" + std::to_string(date_publication_.getDay()));
	}
}

std::string Livre::getTitre() const {
	return titre_;
}

Auteur Livre::getAuteur(){
	return auteur_;
}

std::string Livre::getLangue() const {
	return langue_;
}

std::string Livre::getGenre() const {
	return genre_;
}

int Livre::getIsbn() {
	return isbn_;
}

Date Livre::getDate() {
	return date_publication_;
}


