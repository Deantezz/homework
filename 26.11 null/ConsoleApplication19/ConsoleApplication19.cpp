#include <iostream>

void task1(int length, int width);
void task2(int factorial);
bool task3(long long prime);
int task4(int number);
double task5(double num1, double num2);
bool task6(int num3);

int main() {
	setlocale(LC_ALL, "Russian");
	int task;
	std::cout << "Выберите задание\n1 - task1\n2 - task2\n3 - task3\n4 - task4\n5 - task5\n6 - task6\n";
	std::cin >> task;
	switch (task) {
	case 1:
		int length;
		int width;
		std::cout << "Введите длину и ширину прямоугольника через пробел: ";
		std::cin >> length >> width;
		task1(length, width);
		main();
		break;
	case 2:
		int factorial;
		std::cout << "Введите число для вычисления факториала: ";
		std::cin >> factorial;
		task2(factorial);
		main();
		break;
	case 3:
		int prime;
		std::cout << "Введите число для проверки на простоту: ";
		std::cin >> prime;
		task3(prime);
		if (task3(prime)) {
			std::cout << prime << " является простым числом." << std::endl;
		}
		else {
			std::cout << prime << " не является простым числом." << std::endl;
		}
		main();
		break;
	case 4:
		int number;
		std::cout << "Введите число, для получения куба этого числа: ";
		std::cin >> number;
		task4(number);
		main();
		break;
	case 5:
		double num1, num2;
		std::cout << "Введите два числа через пробел: ";
		std::cin >> num1 >> num2;
		task5(num1, num2);
		std::cout << "Большее число: " << task5(num1, num2) << std::endl;
		main();
		break;
	case 6:
		int num3;
		std::cout << "Введите два числа через пробел: ";
		std::cin >> num3;
		task6(num3);
		if (task6(num3)) std::cout << "True" << std::endl;
		else std::cout << "False" << std::endl;
		main();
		break;
	default:
		std::cout << "Неверный ввод" << std::endl;
		return 1;
	}
}

void task1(int length, int width) {
	for (int i = 0; i < length; i++) {
		for (int j = 0; j < width; j++) {
			std::cout << "*";
		}
		std::cout << std::endl;
	}
}

void task2(int factorial) {
	int result = 1;
	for (int i = 1; i <= factorial; i++) {
		result *= i;
	}
	std::cout << "Факториал числа " << factorial << " равен: " << result << std::endl;
}

bool task3(long long prime) {
	if (prime < 2) return false;
	if (prime == 2) return true;
	if (prime % 2 == 0) return false;

	for (long long i = 3; i * i <= prime; i += 2) {
		if (prime % i == 0) return false;
	}
	return true;
}

int task4(int number) {
	return number * number * number;
}

double task5(double num1, double num2) {
	if (num1 > num2)return num1;
	return num2;
}

bool task6(int num3) {
	if (num3 > 0) return true;
	return false;
}
