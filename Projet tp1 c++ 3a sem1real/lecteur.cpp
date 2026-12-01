#include "lecteur.h"

Lecteur::Lecteur(std::string& id_lecteur, std::string& nom, std::string& prenom) : id_lecteur_(id_lecteur), nom_(nom), prenom_(prenom) {

}

std::string Lecteur::getIdlecteur() {
	return id_lecteur_;
}

std::string Lecteur::getNomlecteur() const{
	return nom_;
}

std::string Lecteur::getPrenomlecteur() const{
	return prenom_;
}

std::vector<int> Lecteur::getIsbn() const{
	return liste_isbn_;
}

void Lecteur::ajoutIsbn(int isbn) {
	liste_isbn_.push_back(isbn);
}


std::ostream& operator<<(std::ostream& os, const Lecteur& lec) {
	os << "Nom lecteur : " << lec.getNomlecteur()
		<< ",  : " << lec.pages
		<< ", Prix : " << lec.price << " €]";
	return os;
}