#include "date.h"

Date::Date(double year, int month, int day): year_(year), month_(month), day_(day) {
	if(isDate(month,day) != true){
		throw std::invalid_argument("Invalid date: " + std::to_string(month) + "/" + std::to_string(day));
	}
}


bool Date::isDate(int month, int day){

	if ((day < 1) || (day >31)){
		return false;
	}
	if ((month <1) || (month >12)){
		return false;
 }
	if ((month == 2) && (day > 28)){
		return false;
	}
	if (((month == 4) || (month == 6) || (month == 9) || (month == 11)) && (day > 30)){
		return false;
	}
	return true;
}

double Date::getYear(){
	return year_;
}

int Date::getMonth(){
	return month_;
}

int Date::getDay(){
	return day_;
}

