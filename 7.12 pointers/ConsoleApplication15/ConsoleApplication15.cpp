#include <iostream>

void task1(int* arr, int size);
void task2(int* arr2, int size2);
int* task3(int* arr3, int* arr4, int sizeA, int sizeB);
void printArr(int* arr, int size); 
int* task4(int* arr, int& size);
int* task5(int* arr, int& size, int* block, int blockSize);
int* task6(int* arr, int& size, int* block, int blockSize, int index);
int* task7(int* arr, int& size, int index, int count);

int main()
{
    setlocale(LC_ALL, "Ru");

    std::cout << "#task1\n";
    int arr[] = { 1, 2, 3, 4, 5 };
    task1(arr, 5);

    std::cout << "\n#task2\n";
    int arr2[] = { 0, -1, 2, -3, 4, 5, 0 };
    task2(arr2, 7);

    std::cout << "\n#task3\n";
    int A[] = { 1, 2, 3, 4, 5, 6 };
    int B[] = { 3, 4, 5 };
    int* result = task3(A, B, 6, 3);
    if (result != 0) {
        std::cout << "Фрагмент найден! Начинается с элемента: " << *result << std::endl;
        std::cout << "Адрес в памяти: " << result << std::endl;
    }
    else {
        std::cout << "Фрагмент не найден (0)." << std::endl;
    }

    std::cout << "\n#task4\n";
    int size4 = 6;
    int* arr4 = new int[size4] { 10, -5, 20, -3, 0, -1 };
    arr4 = task4(arr4, size4);
    std::cout << "Массив без отрицательных чисел: ";
    printArr(arr4, size4);
    delete[] arr4; 

    std::cout << "\n#task5\n";
    int size5 = 3;
    int* arr5 = new int[size5] { 1, 2, 3 };
    int block5[] = { 4, 5, 6 };
    arr5 = task5(arr5, size5, block5, 3);
    std::cout << "После добавления блока в конец: ";
    printArr(arr5, size5);
    delete[] arr5;

    std::cout << "\n#task6\n";
    int size6 = 4;
    int* arr6 = new int[size6] { 1, 2, 6, 7 };
    int block6[] = { 3, 4, 5 };
    arr6 = task6(arr6, size6, block6, 3, 2); 
    std::cout << "После вставки блока по индексу 2: ";
    printArr(arr6, size6);
    delete[] arr6;

    std::cout << "\n#task7\n";
    int size7 = 6;
    int* arr7 = new int[size7] { 10, 20, 30, 40, 50, 60 };
    arr7 = task7(arr7, size7, 1, 3); 
    std::cout << "После удаления 3 элементов с индекса 1: ";
    printArr(arr7, size7);
    delete[] arr7;

    return 0;
}

void task1(int* arr, int size) {
    if (size < 2) {
        std::cout << "Мало элементов";
        return;
    }
    int summ = 0;
    int proiz = 1;
    for (int i = 0; i < size; i++) {
        summ += arr[i];
        proiz *= arr[i];
    }
    std::cout << "Сумма элементов массива = " << summ << std::endl;
    std::cout << "Произведение элементов массива = " << proiz << std::endl;
}

void task2(int* arr2, int size2) {
    int plusNum = 0;
    int minusNum = 0;
    int nullNum = 0;
    for (int i = 0; i < size2; i++) {
        if (arr2[i] > 0) plusNum++;
        else if (arr2[i] < 0) minusNum++;
        else nullNum++;
    }
    std::cout << "Кол-во положительных элементов: " << plusNum << std::endl;
    std::cout << "Кол-во отрицательных элементов: " << minusNum << std::endl;
    std::cout << "Кол-во элементов равных нулю: " << nullNum << std::endl;
}

int* task3(int* arr3, int* arr4, int sizeA, int sizeB) {
    if (sizeB == 0 || sizeB > sizeA) return 0;
    for (int i = 0; i <= sizeA - sizeB; i++) {
        bool found = true;
        for (int j = 0; j < sizeB; j++) {
            if (*(arr3 + i + j) != *(arr4 + j)) {
                found = false;
                break;
            }
        }
        if (found) {
            return arr3 + i;
        }
    }
    return 0;
}

void printArr(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

int* task4(int* arr, int& size) {
    int newSize = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] >= 0) newSize++;
    }

    int* newArr = new int[newSize];
    int j = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] >= 0) {
            newArr[j] = arr[i];
            j++;
        }
    }

    delete[] arr; 
    size = newSize; 
    return newArr;
}

int* task5(int* arr, int& size, int* block, int blockSize) {
    int newSize = size + blockSize;
    int* newArr = new int[newSize];

    for (int i = 0; i < size; i++) {
        newArr[i] = arr[i];
    }
    for (int i = 0; i < blockSize; i++) {
        newArr[size + i] = block[i];
    }

    delete[] arr;
    size = newSize;
    return newArr;
}

int* task6(int* arr, int& size, int* block, int blockSize, int index) {
    if (index < 0 || index > size) return arr; 

    int newSize = size + blockSize;
    int* newArr = new int[newSize];
    for (int i = 0; i < index; i++) {
        newArr[i] = arr[i];
    }
    for (int i = 0; i < blockSize; i++) {
        newArr[index + i] = block[i];
    }
    for (int i = index; i < size; i++) {
        newArr[i + blockSize] = arr[i];
    }

    delete[] arr;
    size = newSize;
    return newArr;
}

int* task7(int* arr, int& size, int index, int count) {
    if (index < 0 || index >= size || count <= 0) return arr;
    if (index + count > size) count = size - index; 

    int newSize = size - count;
    int* newArr = new int[newSize];
    for (int i = 0; i < index; i++) {
        newArr[i] = arr[i];
    }
    for (int i = index + count; i < size; i++) {
        newArr[i - count] = arr[i];
    }

    delete[] arr;
    size = newSize;
    return newArr;
}
