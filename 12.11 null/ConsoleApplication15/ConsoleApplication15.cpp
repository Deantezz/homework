#include <iostream>

int main() {
	setlocale(LC_ALL, "Ru");
    std::cout << "#task1\n";
    const int N = 10;
    int arr[N] = { 4, 0, -5, 0, 8, 0, 0, 2, -1, 0 };
    std::cout << "Исходный массив: ";
    for (int i = 0; i < N; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
    int pos = 0;
    for (int i = 0; i < N; i++) {
        if (arr[i] != 0) {
            arr[pos] = arr[i];
            pos++;
        }
    }
    while (pos < N) {
        arr[pos] = -1;
        pos++;
    }
    std::cout << "Сжатый массив:   ";
    for (int i = 0; i < N; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    std::cout << "#task2\n";
    const int Nu = 5;
    int a[Nu] = { 3, 0, -2, 7, 0 };
    int b[Nu] = { -5, 4, 0, -1, 9 };
    int res[Nu * 2];
    int k = 0;
    for (int i = 0; i < Nu; i++) {
        if (a[i] > 0) {
            res[k++] = a[i];
        }
    }
    for (int i = 0; i < Nu; i++) {
        if (b[i] > 0) {
            res[k++] = b[i];
        }
    }
    for (int i = 0; i < Nu; i++) {
        if (a[i] == 0) {
            res[k++] = a[i];
        }
    }
    for (int i = 0; i < Nu; i++) {
        if (b[i] == 0) {
            res[k++] = b[i];
        }
    }
    for (int i = 0; i < Nu; i++) {
        if (a[i] < 0) {
            res[k++] = a[i];
        }
    }
    for (int i = 0; i < Nu; i++) {
        if (b[i] < 0) {
            res[k++] = b[i];
        }
    }
    std::cout << "Итоговый массив: ";
    for (int i = 0; i < Nu * 2; i++) {
        std::cout << res[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}