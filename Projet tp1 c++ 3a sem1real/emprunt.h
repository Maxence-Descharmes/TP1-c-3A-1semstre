#pragma once
#include "date.h"

class Emprunt {
	public:
		Emprunt(Date& date_emprunt, int isbn_livre, std::string& id_lec);
		Date getDateemprunt();
		int getIsbnlivre();
		std::string getIdlec();
	private:
		Date date_emprunt_;
		int isbn_livre_;
		std::string id_lec_;

};
