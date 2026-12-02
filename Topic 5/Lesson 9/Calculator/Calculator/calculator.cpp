#include "Header.h"
#include <string>
#include <cmath>
#include <iostream>
#include <map>
#include <functional>

using namespace std::literals;


bool ReadNumber(Number& result) {
	if (std::cin >> result) {
		return true;
	}
	else {
		std::cerr << "Error: Numeric operand expected\n";
		return false;
	}
}

bool RunCalculatorCycle() {
	Number current_value = 0.0;
	std::string token;
	Number save;
	bool memory = false;

	std::map<std::string, std::function<Number(Number, Number)>> operations = {
		{ "+", [](Number a, Number b) {return a + b;} },
		{ "-", [](Number a, Number b) {return a - b;} },
		{ "*", [](Number a, Number b) {return a * b;} },
		{ "/", [](Number a, Number b) {return a / b;} }
	};

	if (!ReadNumber(current_value)) return false;

	while (std::cin >> token) {
		if (operations.count(token)) {
			Number operand;
			if (!ReadNumber(operand)) return false;

			current_value = operations[token](current_value, operand);
			continue;
		}
		if (token == "=") {
			std::cout << current_value << "\n";
		}
		else if (token == "q") {
			return true;
		}
		else if (token == ":") {
			Number value;
			if (!ReadNumber(value)) return false;
			current_value = value;
		}
		else if (token == "**") {
			Number exponent;
			if (!ReadNumber(exponent)) return false;
			current_value = std::pow(current_value, exponent);
		}
		else if (token == "c") {
			current_value = 0.0;
		}
		else if (token == "s") {
			save = current_value;
			memory = true;
		}
		else if (token == "l") {
			if (!memory) {
				std::cerr << "Error: Memory is empty\n";
				return false;
			}
			std::cout << save << "\n";
			current_value = save;
		}
		else {
			std::cerr << "Error: Unknown token " << token << "\n";
			return false;
		}
	}
    return true;
}

