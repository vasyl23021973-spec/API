
#include <iostream>
#include"MachCore.h"
int main()
{
	int a;
	int b;
	std::string func;
	std::cout << "enter first number" << std::endl;
	std::cin >> a;
	std::cout << "enter second number" << std::endl;
	std::cin >> b;
	std::cout << "enter + - * /" << std::endl;
	std::cin >> func;
	if (func == "+") {
		std::cout << Add(a, b) << std::endl;
	}
	else if (func == "-") {
		std::cout << minus(a, b) << std::endl;
	}
	else if (func == "*") {
		std::cout << multi(a, b) << std::endl;
	}
	else if (func == "/") {
		std::cout << divide(a, b) << std::endl;
	}
	


}
