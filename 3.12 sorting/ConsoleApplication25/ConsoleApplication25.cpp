#include <iostream>
#include <time.h>

void task1(int arr[], int size, int num = 1);
void task2(int arr2[]);
void task3(int arr3[], int size3);

int main() {
	srand(time(NULL));
	setlocale(LC_ALL, "Ru");
	std::cout << "#task1\n";
	const int size = 10;
	int arr[size];
	for (int i = 0; i < size; i++) {
		arr[i] = rand() % 10;
	}
	task1(arr, size);
	std::cout << "\n#task2\n";
	int arr2[40];
	for (int i = 0; i < 40; i++) {
		arr2[i] = rand() % 41 - 20;
	}
	task2(arr2);
	std::cout << "\n#task3\n";
	const int size3 = 20;
	int arr3[size3];
	for (int i = 0; i < size3; i++) {
		arr3[i] = i + 1;
	}
	task3(arr3, size3);
	return 0;
}

void task1(int arr[], int size, int num) {
	if (num == 1) {
		for (int i = 0; i < size - 1; i++) {
			for (int j = 0; j < size - 1; j++) {
				if (arr[j] < arr[j + 1]) {
					int temp = arr[j];
					arr[j] = arr[j + 1];
					arr[j + 1] = temp;
				}
			}
		}
		std::cout << "Сортировка по убыванию ";
		for (int i = 0; i < size; i++) {
			std::cout << arr[i] << " ";
		}
	}
	else {
		for (int i = 0; i < size - 1; i++) {
			for (int j = 0; j < size - 1; j++) {
				if (arr[j] > arr[j + 1]) {
					int temp = arr[j];
					arr[j] = arr[j + 1];
					arr[j + 1] = temp;
				}
			}
		}
		std::cout << "Сортировка по возрастанию ";
		for (int i = 0; i < size; i++) {
			std::cout << arr[i] << " ";
		}
	}
}

void task2(int arr2[]) {
	int left = -1;
	for (int i = 0; i < 40; i++) {
		if (arr2[i] < 0) {
			left = i;
			break;
		}
	}
	int right = -1;
	for (int i = 39; i >= 0; i--) {
		if (arr2[i] < 0) {
			right = i;
			break;
		}
	}
	if (left == -1 || right == -1) {
		std::cout << "Отрицательные элементы не найдены\n";
		return;
	}
	for (int i = 0; i < right - left - 2; i++) {
		for (int j = left + 1; j < right - 1 - i; j++) {
			if (arr2[j] > arr2[j + 1]) {
				int temp = arr2[j];
				arr2[j] = arr2[j + 1];
				arr2[j + 1] = temp;
			}
		}
	}
	std::cout << "Получившийся массив:\n";
	for (int i = 0; i < 40; i++) {
		std::cout << arr2[i] << " ";
	}
}

void task3(int arr3[], int size3) {
	for (int i = size3 - 1; i > 0; i--) {
		int randomInd = rand() % (i + 1);
		int temp = arr3[i];
		arr3[i] = arr3[randomInd];
		arr3[randomInd] = temp;
	}
	for (int i = 0; i < size3; i++) {
		std::cout << arr3[i] << " ";
	}
	int randNum = rand() % 20 + 1;
	int position = -1;
	for (int i = 0; i < size3; i++) {
		if (arr3[i] == randNum) {
			position = i;
			break;
		}
	}
	std::cout << "Случайное число: " << randNum << "Позиция: " << position << std::endl;
	for (int i = 0; i < position - 1; i++) {
		for (int j = 0; j < position - i - 1; j++) {
			if (arr3[j] < arr3[j + 1]) {
				int temp = arr3[j];
				arr3[j] = arr3[j + 1];
				arr3[j + 1] = temp;
			}
		}
	}
	for (int i = 0; i < size3 - position - 1; i++) {
		for (int j = position + 1; j < size3 - 1 - i; j++) {
			if (arr3[j] > arr3[j + 1]) {
				int temp = arr3[j];
				arr3[j] = arr3[j + 1];
				arr3[j + 1] = temp;
			}
		}
	}
	std::cout << "\nПосле сортировки:\n";
	for (int i = 0; i < size3; i++) {
		std::cout << arr3[i] << " ";
	}
}