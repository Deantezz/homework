#include <iostream>

void fillArr(int* arr, int size);
void printArr(int* arr, int size);
int* task1(int* A, int M, int* B, int N, int& newSize);
int* task2(int* A, int M, int* B, int N, int& newSize);
int* task3(int* A, int& M, int choice);

int main()
{
    setlocale(LC_ALL, "Ru");
    std::cout << "#task1\n";
    int M1, N1;
    std::cout << "Введите размер массива A (M): ";
    std::cin >> M1;
    std::cout << "Введите размер массива B (N): ";
    std::cin >> N1;

    int* A1 = new int[M1];
    int* B1 = new int[N1];

    std::cout << "Заполните массив A:\n";
    fillArr(A1, M1);
    std::cout << "Заполните массив B:\n";
    fillArr(B1, N1);

    int size1 = 0;
    int* C1 = task1(A1, M1, B1, N1, size1);
    std::cout << "Объединенный массив: ";
    printArr(C1, size1);

    delete[] A1;
    delete[] B1;
    delete[] C1;

    std::cout << "\n#task2\n";
    int M2, N2;
    std::cout << "Введите размер массива A (M): ";
    std::cin >> M2;
    std::cout << "Введите размер массива B (N): ";
    std::cin >> N2;

    int* A2 = new int[M2];
    int* B2 = new int[N2];

    std::cout << "Заполните массив A:\n";
    fillArr(A2, M2);
    std::cout << "Заполните массив B:\n";
    fillArr(B2, N2);

    int size2 = 0;
    int* C2 = task2(A2, M2, B2, N2, size2);
    std::cout << "Общие элементы без повторений: ";
    printArr(C2, size2);

    delete[] A2;
    delete[] B2;
    delete[] C2;

    std::cout << "\n#task3\n";
    int M3;
    std::cout << "Введите размер массива A (M): ";
    std::cin >> M3;

    int* A3 = new int[M3];
    std::cout << "Заполните массив A:\n";
    fillArr(A3, M3);

    int choice;
    std::cout << "Меню удаления:\n";
    std::cout << "1 - Удалить четные числа\n";
    std::cout << "2 - Удалить нечетные числа\n";
    std::cout << "Ваш выбор: ";
    std::cin >> choice;

    A3 = task3(A3, M3, choice);
    std::cout << "Итоговый массив: ";
    printArr(A3, M3);

    delete[] A3;

    return 0;
}

void fillArr(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        std::cout << "[" << i << "] = ";
        std::cin >> arr[i];
    }
}

void printArr(int* arr, int size) {
    if (size == 0) {
        std::cout << "Массив пуст." << std::endl;
        return;
    }
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

int* task1(int* A, int M, int* B, int N, int& newSize) {
    newSize = M + N;
    int* C = new int[newSize];

    for (int i = 0; i < M; i++) {
        C[i] = A[i];
    }
    for (int i = 0; i < N; i++) {
        C[M + i] = B[i];
    }

    return C;
}

int* task2(int* A, int M, int* B, int N, int& newSize) {
    int* temp = new int[M];
    int count = 0;

    for (int i = 0; i < M; i++) {
        bool inB = false;
        for (int j = 0; j < N; j++) {
            if (A[i] == B[j]) {
                inB = true;
                break;
            }
        }

        if (inB) {
            bool alreadyAdded = false;
            for (int k = 0; k < count; k++) {
                if (temp[k] == A[i]) {
                    alreadyAdded = true;
                    break;
                }
            }

            if (!alreadyAdded) {
                temp[count] = A[i];
                count++;
            }
        }
    }

    newSize = count;
    int* C = new int[newSize];
    for (int i = 0; i < newSize; i++) {
        C[i] = temp[i];
    }

    delete[] temp; 
    return C;
}

int* task3(int* A, int& M, int choice) {
    if (choice != 1 && choice != 2) {
        std::cout << "Неверный пункт меню! Массив остался без изменений.\n";
        return A;
    }

    int newSize = 0;
    for (int i = 0; i < M; i++) {
        if (choice == 1 && A[i] % 2 != 0) newSize++; 
        if (choice == 2 && A[i] % 2 == 0) newSize++; 
    }

    int* newArr = new int[newSize];
    int j = 0;
    for (int i = 0; i < M; i++) {
        if (choice == 1 && A[i] % 2 != 0) {
            newArr[j] = A[i];
            j++;
        }
        else if (choice == 2 && A[i] % 2 == 0) {
            newArr[j] = A[i];
            j++;
        }
    }

    delete[] A;
    M = newSize;
    return newArr;
}

