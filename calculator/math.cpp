#include "math.h"
#include <iostream>

double Math::MathUtils::add(double a, double b) {
	return a + b;
}

double Math::MathUtils::subtract(double a, double b) {
	return a - b;
}

double Math::MathUtils::multiply(double a, double b) {
	return a * b;
}

double Math::MathUtils::divide(double a, double b) {
	if (b == 0) {
		throw std::invalid_argument("Division by zero is not allowed.");
	}
	return a / b;
}
