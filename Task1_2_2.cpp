//Попросите пользователя ввести любое слово, а затем выведите на консоль то же самое, что он ввёл.
#include <iostream>
#include <Windows.h>
#include <string>
using namespace std;

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	string word;
	cout << "Введите слово: "<<"\n";
	//getline(cin, word);
	cin >> word;
	cout << "Вы ввели: " <<"\n"<< word;
	return EXIT_SUCCESS;
	
}