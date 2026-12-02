#include <iostream>
#include <map>
#include <functional>



using Number = double;

int main() {

	std::map<std::string, std::function<Number(Number, Number)>> operations = {
		{ "+", [](Number a, Number b) {return a + b; } },
		{ "-", [](Number a, Number b) {return a - b; } },
		{ "*", [](Number a, Number b) {return a * b; } },
		{ "/", [](Number a, Number b) {return a / b; } }
	};

	Number x = 10;
	Number y = 3;

	for (const auto& [token, func] : operations) {
		std::cout << x << " " << y << " = ";

		Number result = func(x, y);

		std::cout << result << std::endl;
	}
	return 0;
} 