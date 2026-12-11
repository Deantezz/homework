#include <iostream>

void degree(int base, int indicator);
void summ(int num1, int num12);
void perfectNum(int num2, int num21);
void playCard(int dignity, int suit);
void luckyNum(int num5);

int main()
{
    setlocale(LC_ALL, "Ru");
    std::cout << "task1\n";
    int base, indicator;
    std::cout << "Введите основание степени и через пробел показатель степени: ";
    std::cin >> base >> indicator;
    degree(base, indicator);
    std::cout << "task2\n";
    int num1, num12;
    std::cout << "Введите два числа через пробел: ";
    std::cin >> num1 >> num12;
    summ(num1, num12);
    std::cout << "task3\n";
    int num2, num21;
    std::cout << "Введите интервал: ";
    std::cin >> num2 >> num21;
    perfectNum(num2, num21);
    std::cout << "task4\n";
    int dignity, suit;
    std::cout << "Введите достоинство карты(2-14) и через пробел масть(1-4): ";
    std::cin >> dignity >> suit;
    playCard(dignity, suit);
    std::cout << "task5\n";
    int num5;
    std::cout << "Введите число: ";
    std::cin >> num5;
    luckyNum(num5);
}

void degree(int base, int indicator) {
    int result = 1;
    for (int i = 0; i < indicator; i++) {
        result *= base;
    }
    std::cout << "Ваше число = " << result << std::endl;
}

void summ(int num1, int num12) {
    int result2 = 0;
    for (int i = num1; i <= num12; i++) {
        result2 += i;
    }
    std::cout << "Ваше число = " << result2 << std::endl;
}

void perfectNum(int num2, int num21) {
    for (int i = num2; i <= num21; i++) {
        int summ2 = 0;
        for (int j = 1; j < i; j++) {
            if (i % j == 0) {
                summ2 += j;
            }
            else continue;
        }
        if (summ2 == i) {
            std::cout << i << "Является совершенным числом " << std::endl;
        }
    }
}

void playCard(int dignity, int suit) {
    if (dignity >= 2 && dignity <= 10) {
        switch (suit) {
        case 1:
            std::cout << dignity << " пики";
            break;
        case 2:
            std::cout << dignity << " червы";
            break;
        case 3:
            std::cout << dignity << " бубны";
            break;
        case 4:
            std::cout << dignity << " трефы";
            break;
        default:
            std::cout << "Нет такой масти" << std::endl;
            break;
        }
    }
    else if (dignity == 11) {
        switch (suit) {
        case 1:
            std::cout << "валет" << " пики";
            break;
        case 2:
            std::cout << "валет" << " червы";
            break;
        case 3:
            std::cout << "валет" << " бубны";
            break;
        case 4:
            std::cout << "валет" << " трефы";
            break;
        default:
            std::cout << "Нет такой масти" << std::endl;
            break;
        }
    }
    else if (dignity == 12) {
        switch (suit) {
        case 1:
            std::cout << "дама" << " пики";
            break;
        case 2:
            std::cout << "дама" << " червы";
            break;
        case 3:
            std::cout << "дама" << " бубны";
            break;
        case 4:
            std::cout << "дама" << " трефы";
            break;
        default:
            std::cout << "Нет такой масти" << std::endl;
            break;
        }
    }
    else if (dignity == 13) {
        switch (suit) {
        case 1:
            std::cout << "король" << " пики";
            break;
        case 2:
            std::cout << "король" << " червы";
            break;
        case 3:
            std::cout << "король" << " бубны";
            break;
        case 4:
            std::cout << "король" << " трефы";
            break;
        default:
            std::cout << "Нет такой масти" << std::endl;
            break;
        }
    }
    else if (dignity == 14) {
        switch (suit) {
        case 1:
            std::cout << "туз" << " пики";
            break;
        case 2:
            std::cout << "туз" << " червы";
            break;
        case 3:
            std::cout << "туз" << " бубны";
            break;
        case 4:
            std::cout << "туз" << " трефы";
            break;
        default:
            std::cout << "Нет такой масти" << std::endl;
            break;
        }
    }
    else std::cout << "Нет такой карты" << std::endl;
}

void luckyNum(int num5) {
    int last = num5 % 1000;
    int first = num5 / 1000;

    int sumFirst = first / 100 + first / 10 % 10 + first % 10;
    int sumLast = last / 100 + last / 10 % 10 + last % 10;

    if (sumFirst == sumLast) {
        std::cout << "Число счастливое" << std::endl;
    }
    else {
        std::cout << "Число не счастливое" << std::endl;
    }
}
