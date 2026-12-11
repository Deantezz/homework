#include <iostream>
#include <cmath>
#include <vector>

template <typename T>
double meanMath(T arr[], int size);
template <typename T>
void equations(T a, T b, T c);
template <typename T>
void equations(T a, T b);
void task3(double num, int countChar);
template <typename T>
T maxArr1(T arr1[], int size1);
template <typename T>
T maxArr2(const std::vector<std::vector<T>>& arr2);
template <typename T>
T maxArr3(const std::vector<std::vector<std::vector<T>>>& arr3);
int maxNum(int a, int b);
int maxNum(int a, int b, int c);

int main()
{
	setlocale(LC_ALL, "Ru");
	const int size = 5;
	std::cout << "#task1\n";
	int arr[size] = { 1, 2, 3, 4, 5 };
	std::cout << "Среднее арифметическое массива: " << meanMath(arr, size) << std::endl;
	std::cout << "#task2\n";
	equations(1, 2, 3);
	equations(0, 2, 3);
	equations(4, 4, 1);
	equations(1, 7, 3);
	equations(2, 5);
	equations(0, 0);
	equations(0, 7);
	std::cout << "task3\n";
	task3(10.456456, 5);
	task3(21.439856, 2);
	std::cout << "task4\n";
	const int size1 = 5;
	int arr1[size1] = { 1, 2, 3, 4, 5 };
	std::vector<std::vector<int>> arr2 = {
		{2, 5, 7, 1},
		{3, 8, 1, 0},
		{6, 1, 6, 9}
	};
	std::vector<std::vector<std::vector<int>>> arr3{ {
		{2, 5, 7, 1},
		{3, 8, 1, 0},
		{6, 1, 6, 9}
	},
	{
		{6, 5, 1, 8},
		{9, 1, 3, 6},
		{2, 1, 7, 0}
	}
	};
	std::cout << "максимальный элемент одномерного массива = " << maxArr1(arr1, size) << std::endl;
	std::cout << "максимальный элемент двумерного массива = " << maxArr2(arr2) << std::endl;
	std::cout << "максимальный элемент трехмерного массива = " << maxArr3(arr3) << std::endl;
	std::cout << "task5\n";
	std::cout << "Максимальное число = " << maxNum(7, 2, 9) << std::endl;
	std::cout << "Максимальное число = " << maxNum(2, 5) << std::endl;
	return 0;
}

template <typename T>
double meanMath(T arr[], int size) {
	double summ = 0;
	for (int i = 0; i < size; i++) {
		summ += arr[i];
	}
	return summ / size;
}

template <typename T>
void equations(T a, T b, T c) {
	double x1, x2;
	if (a == 0) {
		std::cout << "Это не квадратное уравнение\n";
		return;
	}

	double D = b * b - 4 * a * c;
	if (D > 0) {
		x1 = ((-b - sqrt(D)) / (a * 2));
		x2 = ((-b + sqrt(D)) / (a * 2));
		std::cout << "x1 = " << x1 << std::endl;
		std::cout << "x2 = " << x2 << std::endl;
	}
	else if (D == 0) {
		x1 = (-b / (2 * a));
		std::cout << "x1 = " << x1 << std::endl;
	}
	else
		std::cout << "Корней нет " << std::endl;
}

template <typename T>
void equations(T a, T b) {
	if (a != 0) {
		double x = -static_cast<double>(b) / a;
		std::cout << "Корень уравнения = " << x << std::endl;
	}
	else if (a == 0 && b == 0) {
		std::cout << "бесконечно корней" << std::endl;
	}
	else
		std::cout << "корней нет";

}

void task3(double num, int countChar) {
	double num1 = pow(10, countChar);
	std::cout << "Ваше число " << round(num * num1) / num1 << std::endl;
}

template <typename T>
T maxArr1(T arr1[], int size1) {
	T max = arr1[0];
	for (int i = 1; i < size1; i++) {
		if (arr1[i] > max) max = arr1[i];
	}
	return max;
}

template <typename T>
T maxArr2(const std::vector<std::vector<T>>& arr2) {
	T max = arr2[0][0];
	for (int i = 0; i < arr2.size(); i++) {
		for (int j = 0; j < arr2[i].size(); j++)
			if (arr2[i][j] > max) max = arr2[i][j];
	}
	return max;
}

template <typename T>
T maxArr3(const std::vector<std::vector<std::vector<T>>>& arr3) {
	T max = arr3[0][0][0];
	for (int i = 0; i < arr3.size(); i++) {
		for (int j = 0; j < arr3[i].size(); j++)
			for (int k = 0; k < arr3[i][j].size(); k++)
			if (arr3[i][j][k] > max) max = arr3[i][j][k];
	}
	return max;
}

int maxNum(int a, int b) {
	if (a > b) return a;
	else return b;
}

int maxNum(int a, int b, int c) {
	if (a >= b && a >= c) return a;
	else if (b >= a && b >= c) return b;
	else return c;
}