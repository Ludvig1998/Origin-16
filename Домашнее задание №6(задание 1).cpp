// Домашнее задание №6(задание 1).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>

#define MODE 1

#ifndef MODE
#error It is necessary to determine MODE.
#endif




#if MODE == 1
int add(int a, int b) 
{
	return a + b;
}
#endif
int main()
{ 

#ifdef MODE
	std::cout << "MODE is defined" << std::endl;
#endif
#if MODE == 0
	std::cout << "Working in training mode:"  << std::endl;
#elif MODE == 1
	std::cout << "Work in combat mode:" << std::endl;
	int num1;
	int num2;
	std::cout << "Enter the number 1:";
	std::cin >> num1;
	std::cout << std::endl;
	std::cout << "Enter the number 2:";
	std::cin >> num2;
	std::cout << std::endl;
	std::cout << "The result of addition:";
	std::cout << add(num1, num2);
	std::cout << std::endl;
#else
	std::cout << "Unknown mode.Shutting down.";

#endif

}


