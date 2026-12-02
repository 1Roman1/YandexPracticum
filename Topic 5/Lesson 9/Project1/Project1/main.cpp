#include "numeric.h"
#include <iostream>
using namespace std::literals;

int main() {
	system("chcp 65001 > null");
	int number = 0;
	
	std::cin >> number;

	if (IsPrime(number)) {
		std::cout << "prime\n";
	}
	else {
		std::cout << "not prime\n";
	}
}