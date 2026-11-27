#ifndef DATE_H
#define DATE_H

#include <iostream>
#include <string>
bool isDate(int month, int day);

class Date{
	public:
		Date(double year,int month,int day);
		double getYear();
		int getMonth();
		int getDay();
	private:
		double year_;
		int month_;
		int day_;
};

#endif