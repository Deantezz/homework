#include <iostream>
#include <vector>
#include <iomanip>
#include <climits>
#include <clocale>

int main() {
    setlocale(LC_ALL, "Russian");
    std::cout << "#task1\n";
    int n1;
    std::cout << "Введите размер массива n: ";
    std::cin >> n1;
    std::vector<int> a1(n1);
    std::cout << "Введите " << n1 << " элементов массива:\n";
    for (int i = 0; i < n1; i++) {
        std::cin >> a1[i];
    }
    long long sum_pos = 0;
    int count_neg = 0;
    int max_val = a1[0];
    int max_idx = 0;
    for (int i = 0; i < n1; i++) {
        if (a1[i] > 0) sum_pos += a1[i];
        if (a1[i] < 0) count_neg++;
        if (a1[i] > max_val) {
            max_val = a1[i];
            max_idx = i;
        }
    }
    std::cout << "Сумма положительных элементов: " << sum_pos << std::endl;
    std::cout << "Количество отрицательных элементов: " << count_neg << std::endl;
    std::cout << "Максимальный элемент: " << max_val << std::endl;
    std::cout << "Индекс максимума (с 0): " << max_idx << std::endl;

    std::cout << "\n#task2\n";
    int n2;
    std::cout << "Введите размер массива n: ";
    std::cin >> n2;
    std::vector<int> a2(n2);
    std::cout << "Введите " << n2 << " элементов массива:\n";
    for (int i = 0; i < n2; i++) {
        std::cin >> a2[i];
    }
    int k;
    std::cout << "Введите k (на сколько позиций сдвинуть вправо): ";
    std::cin >> k;
    if (k < 0) k = -k;
    k = k % n2;
    std::vector<int> b2(n2);
    for (int i = 0; i < n2; i++) {
        b2[(i + k) % n2] = a2[i];
    }
    std::cout << "Исходный массив: ";
    for (int x : a2) std::cout << x << " ";
    std::cout << "\nПосле сдвига вправо на " << k << ": ";
    for (int x : b2) std::cout << x << " ";
    std::cout << std::endl;

    std::cout << "\n#task3\n";
    int rows, cols;
    std::cout << "Введите количество строк: ";
    std::cin >> rows;
    std::cout << "Введите количество столбцов: ";
    std::cin >> cols;
    std::vector<std::vector<int>> m(rows, std::vector<int>(cols));
    std::cout << "Введите элементы матрицы (" << rows << "x" << cols << "):\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            std::cin >> m[i][j];
        }
    }
    std::vector<long long> row_sums(rows, 0);
    int zeros = 0;
    long long max_sum = LLONG_MIN;
    int max_row = 0;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            row_sums[i] += m[i][j];
            if (m[i][j] == 0) zeros++;
        }
        if (row_sums[i] > max_sum) {
            max_sum = row_sums[i];
            max_row = i;
        }
    }
    std::cout << "Суммы строк:\n";
    for (int i = 0; i < rows; i++) {
        std::cout << "Строка " << i << ": " << row_sums[i] << std::endl;
    }
    std::cout << "Строка с максимальной суммой (индекс с 0): " << max_row << std::endl;
    std::cout << "Максимальная сумма: " << max_sum << std::endl;
    std::cout << "Общее количество нулей в матрице: " << zeros << std::endl;

    std::cout << "\n#task4\n";
    int n4;
    std::cout << "Введите размер квадратной матрицы n: ";
    std::cin >> n4;
    std::vector<std::vector<int>> a4(n4, std::vector<int>(n4));
    std::cout << "Введите элементы матрицы (" << n4 << "x" << n4 << "):\n";
    for (int i = 0; i < n4; i++) {
        for (int j = 0; j < n4; j++) {
            std::cin >> a4[i][j];
        }
    }
    long long main_diag_sum = 0;
    for (int i = 0; i < n4; i++) {
        main_diag_sum += a4[i][i];
    }
    std::vector<std::vector<long long>> b4(n4, std::vector<long long>(n4));
    for (int i = 0; i < n4; i++) {
        long long row_sum = 0;
        for (int j = 0; j < n4; j++) {
            row_sum += a4[i][j];
        }
        for (int j = 0; j < n4; j++) {
            b4[i][j] = a4[i][j];
            if (i == j) {
                b4[i][j] = row_sum;
            }
            if (i + j == n4 - 1) {
                b4[i][j] += main_diag_sum;
            }
        }
    }
    std::cout << "Исходная матрица A:\n";
    for (int i = 0; i < n4; i++) {
        for (int j = 0; j < n4; j++) {
            std::cout << std::setw(6) << a4[i][j];
        }
        std::cout << std::endl;
    }
    std::cout << "Преобразованная матрица B:\n";
    for (int i = 0; i < n4; i++) {
        for (int j = 0; j < n4; j++) {
            std::cout << std::setw(6) << b4[i][j];
        }
        std::cout << std::endl;
    }
    std::cout << "Сумма главной диагонали исходной матрицы: " << main_diag_sum << std::endl;

    return 0;
}
