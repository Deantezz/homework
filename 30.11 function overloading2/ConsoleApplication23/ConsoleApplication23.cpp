#include <iostream>
#include <time.h>
#include <cstdlib>

int task1(int num1, int base);
void task2(int num2);
int task3(int a, int b);
int findMin(const int arr[], int start);
int sumTen(const int arr[], int start);

int maxNum(const int arr[], int size);
int maxNum(const int arr[][4], int rows);
int maxNum(const int arr[][3][4], int tables);
int maxNum(int a, int b);
int maxNum(int a, int b, int c);

int main()
{
    srand(time(NULL));
    setlocale(LC_ALL, "Ru");
    std::cout << "#task1\n";
    int num1, base;
    std::cout << "Введите число и через пробел степень, в которую нужно возвести число: ";
    std::cin >> num1 >> base;
    int result = task1(num1, base);
    std::cout << "Ваше число = " << result << std::endl;
    std::cout << "\n#task2\n";
    int num2;
    std::cout << "Введите кол-во звезд: ";
    std::cin >> num2;
    task2(num2);
    std::cout << "\n#task3\n";
    int a, b;
    std::cout << "Введите a и b через пробел: ";
    std::cin >> a >> b;
    result = task3(a, b);
    std::cout << "Ваше число = " << result << std::endl;
    std::cout << "\n#task4\n";
    int arr[100];
    for (int i = 0; i < 100; i++) {
        arr[i] = rand() % 100;
    }
    int minIndex = findMin(arr, 0);
    int minSum = sumTen(arr, minIndex);
    std::cout << "Позиция в массиве: " << minIndex + 1 << std::endl;
    std::cout << "Минимальная сумма: " << minSum << std::endl;
    std::cout << "Последовательность: ";
    for (int i = minIndex; i < minIndex + 10; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
    std::cout << "\n#task5\n";
    int arr1[5] = { 10, 25, 5, 40, 15 };
    std::cout << "Максимум в одномерном массиве: "
        << maxNum(arr1, 5) << std::endl;
    int arr2[3][4] = {
        { 1, 5, 3, 8 },
        { 9, 2, 4, 6 },
        { 7, 10, 3, 1 }
    };
    std::cout << "Максимум в двумерном массиве: "
        << maxNum(arr2, 3) << std::endl;
    int arr3[2][3][4] = {
        {
            { 1, 2, 3, 4 },
            { 5, 6, 7, 8 },
            { 9, 10, 11, 12 }
        },
        {
            { 13, 14, 15, 16 },
            { 17, 18, 19, 20 },
            { 21, 22, 23, 24 }
        }
    };

    std::cout << "Максимум в трехмерном массиве: "
        << maxNum(arr3, 2) << std::endl;
    std::cout << "Максимум из двух чисел: "
        << maxNum(15, 20) << std::endl;
    std::cout << "Максимум из трех чисел: "
        << maxNum(15, 20, 10) << std::endl;

}

int task1(int num1, int base) {
    if (base == 0) {
        return 1;
    }

    return num1 * task1(num1, base - 1);
}

void task2(int num2) {
    if (num2 == 0) return;

    std::cout << "*";
    task2(num2 - 1);
}

int task3(int a, int b) {
    if (a > b) return 0;

    return a + task3(a + 1, b);
}

int findMin(const int arr[], int start) {
    if (start == 90) return 90;

    int nextIndex = findMin(arr, start + 1);

    if (sumTen(arr, start) < sumTen(arr, nextIndex)) {
        return start;
    }

    return nextIndex;
}

int sumTen(const int arr[], int start) {
    int sum = 0;

    for (int i = start; i < start + 10; i++) {
        sum += arr[i];
    }

    return sum;
}

int maxNum(const int arr[], int size) {
    int max = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    return max;
}

int maxNum(const int arr[][4], int rows) {
    int max = arr[0][0];

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 4; j++) {
            if (arr[i][j] > max) {
                max = arr[i][j];
            }
        }
    }

    return max;
}

int maxNum(const int arr[][3][4], int tables) {
    int max = arr[0][0][0];

    for (int i = 0; i < tables; i++) {
        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 4; k++) {
                if (arr[i][j][k] > max) {
                    max = arr[i][j][k];
                }
            }
        }
    }

    return max;
}

int maxNum(int a, int b) {
    if (a > b) return a;
    else return b;
}

int maxNum(int a, int b, int c) {
    int max = a;

    if (b > max) max = b;
    if (c > max) max = c;

    return max;
}
