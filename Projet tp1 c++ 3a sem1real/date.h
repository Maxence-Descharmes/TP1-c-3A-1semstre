#include <iostream>
#include <string>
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
		bool isDate(int month,int day);
};