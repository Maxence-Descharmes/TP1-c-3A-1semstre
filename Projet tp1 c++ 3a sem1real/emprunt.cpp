#include "emprunt.h"

Emprunt::Emprunt(Date& date_emprunt, int isbn_livre, std::string& id_lec) : date_emprunt_(date_emprunt), isbn_livre_(isbn_livre), id_lec_(id_lec) {
	if (isDate(date_emprunt_.getMonth(), date_emprunt_.getDay()) != true) {
		throw std::invalid_argument("Invalid date: " + std::to_string(date_emprunt_.getMonth()) + "/" + std::to_string(date_emprunt_.getDay()));
	}
}

Date Emprunt::getDateemprunt() {
	return date_emprunt_;
}

int Emprunt::getIsbnlivre() {
	return isbn_livre_;
}
std::string Emprunt::getIdlec() {
	return id_lec_;
}
