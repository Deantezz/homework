#include <iostream>
#include <string>
#include <time.h>
#include <cmath>
#include <vector>

std::string task1(int num, int notation);
int task2(); 
void printCube(int value);
void task3(int length, int width);
long long task4(int factorial);
bool isPrime(int number);
int task6(int size);
int task7(int size2);

int main()
{
	setlocale(LC_ALL, "Russian");
	int task;
	std::cout << "1 - task1\n2 - task2\n3 - task3\n4 - task4\n5 - task5\n6 - task6\n7 - task7\nВыберите задание: ";
	std::cin >> task;
	switch (task)
	{
	case 1:
		int num1, notation1;
		std::cout << "Введите число и через пробел систему счисления от 2 до 36: ";
		std::cin >> num1 >> notation1;
		std::cout << task1(num1, notation1) << std::endl;
		main();
		break;
	case 2:
		task2();
		break;
	case 3:
		int length, width;
		std::cout << "Введите длину и ширину прямоугольника через пробел: ";
		std::cin >> length >> width;
		task3(length, width);
		main();
		break;
	case 4:
		int factorial;
		std::cout << "Введите число для вычисления факториала: ";
		std::cin >> factorial;
		task4(factorial);
		main();
		break;
	case 5:
		int number;
		std::cout << "Введите число для проверки на простоту: ";
		std::cin >> number;
		isPrime(number);
		if (isPrime(number)){
			std::cout << number << " является простым числом." << std::endl;
		}
		else {
			std::cout << number << " не является простым числом." << std::endl;
		}
		main();
		break;
	case 6:
		int size;
		std::cout << "Введите размер массива: ";
		std::cin >> size;
		task6(size);
		main();
		break;
	case 7:
		int size2;
		std::cout << "Введите размер массива: ";
		std::cin >> size2;
		task7(size2);
		main();
		break;
	default:
		std::cout << "Неверный выбор\n";
	}
	return 0;
}

std::string task1(int num, int notation)
{
	if (num == 0) return "0";

	std::string result = "";
	std::string digits = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";

	while (num > 0)
	{
		int remainder = num % notation;
		result += digits[remainder];
		num /= notation;
	}
	std::reverse(result.rbegin(), result.rend());
	return result;
}

int task2()
{
	srand(time(NULL));
	int firstMove;
	int humanSumm = 0;
	int computerSumm = 0;

	std::cout << "Выберите чей ход первый 1 - компьютер 2 - вы: ";
	std::cin >> firstMove;
	if (firstMove == 1) {
		for (int i = 0; i < 5; i++) {
			int computerDice = rand() % 6 + 1;
			computerSumm += computerDice;
			std::cout << "Компьютер выбросил: ";
			printCube(computerDice);
			std::cout << std::endl;

			int humanDice = rand() % 6 + 1;
			humanSumm += humanDice;
			std::cout << "Вы выбросили: ";
			printCube(humanDice);
			std::cout << std::endl;
		}
	}
	else {
		for (int i = 0; i < 5; i++) {
			int humanDice = rand() % 6 + 1;
			humanSumm += humanDice;
			std::cout << "Вы выбросили: ";
			printCube(humanDice);
			std::cout << std::endl;

			int computerDice = rand() % 6 + 1;
			computerSumm += computerDice;
			std::cout << "Компьютер выбросил: ";
			printCube(computerDice);
			std::cout << std::endl;
		}
	}

	std::cout << "Сумма очков: Компьютер - " << computerSumm << ", Вы - " << humanSumm << std::endl;
	std::cout << "Средняя сумма очков компьютера - " << computerSumm / 5 << ", Ваша средняя сумма очков - " << humanSumm / 5 << std::endl;
	main();
	return 0;
}

void printCube(int value) {
	switch (value) {
	case 1: std::cout << "[.]"; break;
	case 2: std::cout << "[..]"; break;
	case 3: std::cout << "[...]"; break;
	case 4: std::cout << "[: :]"; break;
	case 5: std::cout << "[: . :]"; break;
	case 6: std::cout << "[: : :]"; break;
	}
}

void task3(int length, int width) {
	for (int i = 0; i < length; i++) {
		for (int j = 0; j < width; j++) {
			std::cout << "*";
		}
		std::cout << std::endl;
	}
}

long long task4(int factorial) {
	if (factorial < 0) {
		std::cout << "Факториал отрицательного числа не определен." << std::endl;
	}

	long long result = 1;
	for (int i = 1; i <= factorial; i++) {
		result *= i;
	}
	std::cout << "Факториал числа " << factorial << " равен " << result << std::endl;
	return 0;
}

bool isPrime(int number) {
	if (number <= 1) return false;
	if (number == 2) return true;
	if (number % 2 == 0) return false;

	for (int i = 3; i <= sqrt(number); i += 2) {
		if (number % i == 0) {
			return false;
		}
	}
	return true;
}

int task6(int size) {
	std::vector<int> array(size);
	std::cout << "Введите элементы массива: ";
	for (int i = 0; i < size; i++) {
		std::cin >> array[i];
	}

	int minValue = array[0];
	int maxValue = array[0];
	int minIndex = 0;
	int maxIndex = 0;

	for (int i = 1; i < size; i++) {
		if (array[i] < minValue) {
			minValue = array[i];
			minIndex = i;
		}
		if (array[i] > maxValue) {
			maxValue = array[i];
			maxIndex = i;
		}
	}
	std::cout << "Минимум: " << minValue << " (индекс " << minIndex << ")\n";
	std::cout << "Максимум: " << maxValue << " (индекс " << maxIndex << ")\n";
	return 0;
}

int task7(int size2) {
	std::vector<int> array2(size2);
	std::cout << "Введите элементы массива: ";
	for (int i = 0; i < size2; i++) {
		std::cin >> array2[i];
	}

	for (int i = 0; i < size2 / 2; i++) {
		int temp = array2[i];
		array2[i] = array2[size2 - 1 - i];
		array2[size2 - 1 - i] = temp;
	}
	for (int i = 0; i < size2; i++) {
		std::cout << array2[i] << " ";
	}
	std::cout << std::endl;
	return 0;
}
