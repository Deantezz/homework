#include <iostream>
#include <vector>

void task1(std::vector<int>& nums, int size);
void task2(std::vector<int>& nums2, int size2);
int task3(std::vector<int>& nums3, int size3);
bool isPrime(int n);

int main(){
	setlocale(LC_ALL, "Russian");
	int task;
	std::cout << "Выберите задание\n1 - task1\n2 - task2\n3 - task3\n";
	std::cin >> task;
	switch (task) {
	case 1: {
		int size;
		std::cout << "Введите размер массив: ";
		std::cin >> size;
		std::vector<int> nums(size);
		std::cout << "Введите элементы массива через пробел: ";
		for (int i = 0; i < size; i++) {
			std::cin >> nums[i];
		}
		task1(nums, size);
		break;
	}
	case 2: {
		int size2;
		std::cout << "Введите размер массив: ";
		std::cin >> size2;
		std::vector<int> nums2(size2);
		std::cout << "Введите элементы массива через пробел: ";
		for (int i = 0; i < size2; i++) {
			std::cin >> nums2[i];
		}
		task2(nums2, size2);
		break;
	}
	case 3: {
		int size3;
		std::cout << "Введите размер массив: ";
		std::cin >> size3;
		std::vector<int> nums3(size3);
		std::cout << "Введите элементы массива через пробел: ";
		for (int i = 0; i < size3; i++) {
			std::cin >> nums3[i];
		}
		std::cout << "Количество простых чисел: " << task3(nums3, size3) << std::endl;
		break;
	}
	}
	return 0;
}

void task1(std::vector<int>& nums, int size) {
	if (nums.empty()) {
		std::cout << "Массив пустой" << std::endl;
		return;
	}
	int minNum = nums[0];
	int maxNum = nums[0];
	int indexMin = 0;
	int indexMax = 0;

	for (int i = 1; i < size; i++) {
		if (nums[i] < minNum) {
			minNum = nums[i];
			indexMin = i;
		}
		if (nums[i] > maxNum) {
			maxNum = nums[i];
			indexMax = i;
		}
	}
	std::cout << "Минимальный элемент: " << minNum << ", индекс: " << indexMin << std::endl;
	std::cout << "Максимальный элемент: " << maxNum << ", индекс: " << indexMax << std::endl;
}

void task2(std::vector<int>& nums2, int size2) {
	for (int i = 0; i < size2 / 2; i++) {
		int temp = nums2[i];
		nums2[i] = nums2[size2 - 1 - i];
		nums2[size2 - 1 - i] = temp;
	}
	std::cout << "Массив после реверса: ";
	for (int i = 0; i < size2; i++) {
		std::cout << nums2[i] << " ";
	}
}

int task3(std::vector<int>& nums3, int size3) {
	int countPrime = 0;
	for (int i = 0; i < size3; i++) {
		if (isPrime(nums3[i])) {
			countPrime++;
		}
	}
	return countPrime;
}

bool isPrime(int n) {
	if (n < 2) return false;
	if (n == 2) return true;
	if (n % 2 == 0) return false;
	for (int j = 3; j * j <= n; j += 2) {
		if (n % j == 0) return false;
	}
	return true;
}
