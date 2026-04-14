// calculator.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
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

static void tot_calc() {
	double tokens_per_second = 0;
	double tokens_per_minute = 0;
	double tokens_per_hour = 0;
	double tokens_per_day = 0;

	std::cout << std::fixed << std::setprecision(2);

	std::cout << "Tokens Over Time Calculator\n";
	std::cout << "Enter the number of tokens per second: ";
	std::cin >> tokens_per_second;

	tokens_per_minute = tokens_per_second * 60;
	tokens_per_hour = tokens_per_minute * 60;
	tokens_per_day = tokens_per_hour * 24;

	std::cout << "Tokens per minute: " << tokens_per_minute << std::endl;
	std::cout << "Tokens per hour: " << tokens_per_hour << std::endl;
	std::cout << "Tokens per day: " << tokens_per_day << std::endl;
}

int main()
{
	int mode = 1;
	std::cout << "Welcome to the calculator program!" << std::endl;
	std::cout << "Choose operation mode (standard or tokens over time):" << std::endl;
	std::cout << "1. Standard Math Operations" << std::endl;
	std::cout << "2. Tokens Over Time Calculator" << std::endl;
	std::cin >> mode; // Consume any leading whitespace

	if (mode == 1) {
		standard_math();
	}
	else if (mode == 2) {
		tot_calc();
	}
	else {
		std::cout << "Invalid mode selected. Please choose either 1 or 2." << std::endl;
	}

	return 0;
}
