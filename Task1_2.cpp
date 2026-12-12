//Попросите пользователя ввести любое число, а затем выведите на консоль то же самое, что он ввёл.
//Введите число : 957
//Вы ввели : 957
#include <iostream>
#include <Windows.h>
int main() {
	SetConsoleCP(CP_UTF8);
	SetConsoleOutputCP(CP_UTF8);
	std::cout << "Введите число: ";
	double number;
	std::cin >> number;
	std::cout<< "Вы ввели: " << number;
	return EXIT_SUCCESS;
}
