#include <iostream>
#include <vector>
#include <stdexcept>
#include <windows.h>

class Person
{
protected:
	std::string name;
	int age;
public:
	void printInfo()
	{
		std::cout << "Name: " << name << "\tAge: " << age << std::endl;
	}
};
class Employe :public Person
{
protected:
	int salary;
public:
	void work()
	{
		std::cout << "Working, " << "" << salary + 2000;
	}
};
int divide(const std::vector<int>& arr, int a, int b)
{
	if (a < 0 || a >= arr.size())
		throw std::out_of_range("Индекс вне диапазона!");
	if (b < 0 || b >= arr.size())
		throw std::out_of_range("Индекс вне диапазона!");
	if (arr.at(b) == 0) throw std::runtime_error("Деление на ноль!");
	return arr.at(a) / arr.at(b);
}

int getElement(const std::vector<int>& arr, int index) 
{
	if (index < 0 || index >= arr.size())
		throw std::out_of_range("Индекс вне диапазона!");
	return arr[index];
}

double average(const std::vector<int>& arr) {
	if (arr.empty()) {
		throw std::runtime_error("Невозможно вычислить сумму пустого массива!");
	}
	int sum = 0;
	for (int x : arr) {
		sum += x;
	}
	return (double)(sum) / arr.size();
}

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	std::vector<int> numbers = { 1, 2, 3 };
	double avg = average(numbers);

	try {
		std::cout << "Результат деления: " << divide(numbers, 10, 5) << std::endl;
	}
	catch (const std::runtime_error & e) {
		std::cout << "Ошибка деления: " << e.what() << std::endl;
	}
	catch (const std::out_of_range & e) {
		std::cout << "Ошибка доступа к массиву: " << e.what() << std::endl;
	}



	try {
		std::cout << "Элемент массива: " << getElement(numbers, 2) << std::endl;
	}
	catch (const std::out_of_range & e) {
		std::cout << "Ошибка доступа к массиву: " << e.what() << std::endl;
	}

	std::cout << "Программа продолжает работу." << std::endl;

	return 0;
}
