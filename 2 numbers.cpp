#include <iostream>

int main() {
	double firstNumber;
	double secondNumber;

	std::cout << "Enter two numbers: ";
	if (!(std::cin >> firstNumber >> secondNumber)) {
		return 1;
	}

	std::cout << "Sum: " << firstNumber + secondNumber << '\n';
	std::cout << "My name is Emmanuel A. Talabi.\n";
	return 0;
}
