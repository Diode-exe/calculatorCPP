// calculator.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "math.h"

static void standard_math() {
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
	}
	else if (operation == "-") {
		result = Math::MathUtils::subtract(first_number, second_number);
		std::cout << "The difference of the two numbers is: " << result << std::endl;
	}
	else if (operation == "*") {
		result = Math::MathUtils::multiply(first_number, second_number);
		std::cout << "The product of the two numbers is: " << result << std::endl;
	}
	else if (operation == "/") {
		try {
			result = Math::MathUtils::divide(first_number, second_number);
			std::cout << "The quotient of the two numbers is: " << result << std::endl;
		}
		catch (const std::invalid_argument& e) {
			std::cout << e.what() << std::endl;
		}
	}
}

static int tps_calc() {
	std::cout << "Not implemented";
	return 0;
}

int main()
{
	int mode = 1;
	std::cout << "Welcome to the calculator program!" << std::endl;
	std::cout << "Choose operation mode (standard or tokens per second):" << std::endl;
	std::cout << "1. Standard Math Operations" << std::endl;
	std::cout << "2. Tokens Per Second Calculator" << std::endl;
	std::cin >> mode; // Consume any leading whitespace

	if (mode == 1) {
		standard_math();
	}
	else if (mode == 2) {
		tps_calc();
	}
	else {
		std::cout << "Invalid mode selected. Please choose either 1 or 2." << std::endl;
	}

	return 0;
}
