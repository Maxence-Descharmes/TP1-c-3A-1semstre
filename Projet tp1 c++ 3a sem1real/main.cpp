#include "date.h"
#include <iostream>

int main() {
	try {
		Date pi_day_ok(2001, 3, 14); // Valid date
		std::cout << "ok:" << pi_day_ok.getMonth() << "/" << pi_day_ok.getDay() << std::endl;
	}
	catch (const std::invalid_argument& e) {
		std::cerr << "Error creating Date: " << e.what() << std::endl;
	}
	return 0;
}