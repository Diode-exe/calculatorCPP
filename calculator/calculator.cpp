// calculator.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "math.h"

int main()
{
	int first_number = 0;
	int second_number = 0;
    std::cout << "Hello World!\n";
	std::cout << "Enter a number: ";
	std::cin >> first_number;
	std::cout << "Enter a number: ";
	std::cin >> second_number;
	
	std::string operation;
	std::cout << "Enter an operation (+, -, *, /): ";
	std::cin >> operation;

	double result = 0.0;
	if (operation == "+") {
		result = Math::MathUtils::add(first_number, second_number);
		std::cout << "The sum of the two numbers is: " << result << std::endl;
	} else if (operation == "-") {
		result = Math::MathUtils::subtract(first_number, second_number);
		std::cout << "The difference of the two numbers is: " << result << std::endl;
	} else if (operation == "*") {
		result = Math::MathUtils::multiply(first_number, second_number);
		std::cout << "The product of the two numbers is: " << result << std::endl;
	} else if (operation == "/") {
6		try {
			result = Math::MathUtils::divide(first_number, second_number);
			std::cout << "The quotient of the two numbers is: " << result << std::endl;
		} catch (const std::invalid_argument& e) {
			std::cout << e.what() << std::endl;
		}
	}
	return 0;
}