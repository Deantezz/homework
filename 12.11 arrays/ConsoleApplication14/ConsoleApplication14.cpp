#include <iostream>
#include <stdlib.h>
#include <time.h>

int main() {
    setlocale(LC_ALL, "Ru");
    std::cout << "#task1";
    srand(time(0));
    const int SIZE = 10;
    int arr[SIZE];
    std::cout << "Массив: ";
    for (int i = 0; i < SIZE; i++) {
        arr[i] = rand() % 100 + 1;
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
    int minVal = arr[0];
    int maxVal = arr[0];
    for (int i = 1; i < SIZE; i++) {
        if (arr[i] < minVal) {
            minVal = arr[i];
        }
        if (arr[i] > maxVal) {
            maxVal = arr[i];
        }
    }
    std::cout << "Минимальный элемент: " << minVal << std::endl;
    std::cout << "Максимальный элемент: " << maxVal << std::endl;

    std::cout << "#task2\n";
    srand(time(NULL));
    const int SIZE2 = 10;
    int arr2[SIZE2];
    int minRange, maxRange, limit;
    std::cout << "Введите начало диапазона случайных чисел: ";
    std::cin >> minRange;
    std::cout << "Введите конец диапазона случайных чисел: ";
    std::cin >> maxRange;
    std::cout << "Введите пороговое значение: ";
    std::cin >> limit;
    if (minRange > maxRange) {
        int temp = minRange;
        minRange = maxRange;
        maxRange = temp;
    }

    int sum = 0;
    std::cout << "Массив: ";
    for (int i = 0; i < SIZE2; i++) {
        arr2[i] = minRange + rand() % (maxRange - minRange + 1);
        std::cout << arr2[i] << " ";

        if (arr2[i] < limit) {
            sum += arr2[i];
        }
    }
    std::cout << std::endl;
    std::cout << "Сумма элементов меньше " << limit << ": " << sum << std::endl;

    std::cout << "#task3\n";
    const int MONTHS = 12;
    double profit[MONTHS];
    for (int i = 0; i < MONTHS; i++) {
        std::cout << "Введите прибыль за " << i + 1 << "-й месяц: ";
        std::cin >> profit[i];
    }
    int startMonth, endMonth;
    std::cout << "Введите начальный месяц диапазона (1-12): ";
    std::cin >> startMonth;
    std::cout << "Введите конечный месяц диапазона (1-12): ";
    std::cin >> endMonth;
    if (startMonth < 1 || endMonth > 12 || startMonth > endMonth) {
        std::cout << "Ошибка: некорректно указан диапазон месяцев." << std::endl;
        return 1;
    }
    int minIdx = startMonth - 1;
    int maxIdx = startMonth - 1;
    for (int i = startMonth - 1; i <= endMonth - 1; i++) {
        if (profit[i] < profit[minIdx]) {
            minIdx = i;
        }
        if (profit[i] > profit[maxIdx]) {
            maxIdx = i;
        }
    }
    std::cout << "Максимальная прибыль была в " << maxIdx + 1
        << "-м месяце (" << profit[maxIdx] << ")." << std::endl;
    std::cout << "Минимальная прибыль была в " << minIdx + 1
        << "-м месяце (" << profit[minIdx] << ")." << std::endl;

    std::cout << "#task4\n";
    srand(time(NULL));
    const int N = 10;
    double arr4[N];
    std::cout << "Массив: ";
    for (int i = 0; i < N; i++) {
        arr4[i] = (rand() % 201 - 100) / 10.0;
        std::cout << arr4[i] << " ";
    }
    std::cout << std::endl << std::endl;
    double negSum = 0;
    for (int i = 0; i < N; i++) {
        if (arr4[i] < 0) {
            negSum += arr4[i];
        }
    }
    std::cout << "1. Сумма отрицательных элементов: " << negSum << std::endl;
    int minIdx4 = 0;
    int maxIdx4 = 0;
    for (int i = 1; i < N; i++) {
        if (arr4[i] < arr4[minIdx4]) minIdx4 = i;
        if (arr4[i] > arr4[maxIdx4]) maxIdx4 = i;
    }
    int startMinMax = minIdx4 < maxIdx4 ? minIdx4 : maxIdx4;
    int endMinMax = minIdx4 > maxIdx4 ? minIdx4 : maxIdx4;
    if (endMinMax - startMinMax <= 1) {
        std::cout << "2. Между min и max нет элементов." << std::endl;
    }
    else {
        double prodMinMax = 1;
        for (int i = startMinMax + 1; i < endMinMax; i++) {
            prodMinMax *= arr4[i];
        }
        std::cout << "2. Произведение элементов между min и max: " << prodMinMax << std::endl;
    }
    double evenIdxProd = 1;
    for (int i = 0; i < N; i += 2) {
        evenIdxProd *= arr4[i];
    }
    std::cout << "3. Произведение элементов с четными индексами: " << evenIdxProd << std::endl;
    int firstNeg = -1;
    int lastNeg = -1;
    for (int i = 0; i < N; i++) {
        if (arr4[i] < 0) {
            if (firstNeg == -1) {
                firstNeg = i;
            }
            lastNeg = i;
        }
    }
    if (firstNeg == -1 || lastNeg - firstNeg <= 1) {
        std::cout << "4. Между первым и последним отрицательными элементами нет чисел." << std::endl;
    }
    else {
        double sumBetweenNeg = 0;
        for (int i = firstNeg + 1; i < lastNeg; i++) {
            sumBetweenNeg += arr4[i];
        }
        std::cout << "4. Сумма между первым и последним отрицательными: " << sumBetweenNeg << std::endl;
    }

    return 0;
}