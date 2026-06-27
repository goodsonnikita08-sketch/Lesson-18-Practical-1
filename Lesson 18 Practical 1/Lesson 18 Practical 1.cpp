#include <iostream>
#include <Windows.h>

using namespace std;


void printBits(int number);

bool isEven(int number);

void clearBit(int& number, int index);

void setBit(int& number, int index);

void invertBit(int& number, int index);

void countBits(int number);

bool isPowerOfTwo(int number);

int findFirstBit(int number);

void clearFirstBit(int& number);


int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int number = 29;

    cout << "Число: " << number << "\n\n";


    // Задание 1
    // Вывод битов числа

    cout << "Биты числа:\n";
    printBits(number);

    cout << "\n\n";


    // Задание 2
    // Проверка четности

    if (isEven(number)) {
        cout << "Число четное\n";
    }
    else {
        cout << "Число нечетное\n";
    }

    cout << "\n";


    // Задание 3
    // Сброс бита

    cout << "До сброса бита 0:\n";
    printBits(number);

    clearBit(number, 0);

    cout << "После сброса бита 0:\n";
    printBits(number);

    cout << "\n\n";


    // Задание 4
    // Установка бита

    cout << "До установки бита 1:\n";
    printBits(number);

    setBit(number, 1);

    cout << "После установки бита 1:\n";
    printBits(number);

    cout << "\n\n";


    // Задание 5
    // Инверсия бита

    cout << "До инверсии бита 2:\n";
    printBits(number);

    invertBit(number, 2);

    cout << "После инверсии бита 2:\n";
    printBits(number);

    cout << "\n\n";


    // Задание 6
    // Подсчет единиц и нулей

    countBits(number);

    cout << "\n";


    // Задание 7
    // Проверка степени двойки

    if (isPowerOfTwo(number)) {
        cout << "Число является степенью двойки\n";
    }
    else {
        cout << "Число не является степенью двойки\n";
    }

    cout << "\n";


    // Задание 8
    // Индекс младшего установленного бита

    int firstBit = findFirstBit(number);

    cout << "Индекс младшего установленного бита: ";
    cout << firstBit << '\n';

    cout << "\n";


    // Задание 9
    // Удаление младшего установленного бита

    cout << "До удаления младшего установленного бита:\n";
    printBits(number);

    clearFirstBit(number);

    cout << "После удаления младшего установленного бита:\n";
    printBits(number);

    cout << '\n';

}


void printBits(int number) {

    for (int i = 31; i >= 0; i--) {

        cout << ((number >> i) & 1);
    }

    cout << '\n';
}


bool isEven(int number) {

    return (number & 1) == 0;
}


void clearBit(int& number, int index) {

    number = number & ~(1 << index);
}


void setBit(int& number, int index) {

    number = number | (1 << index);
}


void invertBit(int& number, int index) {

    number = number ^ (1 << index);
}


void countBits(int number) {

    int ones = 0;
    int zeros = 0;

    for (int i = 31; i >= 0; i--) {

        if (((number >> i) & 1) == 1) {
            ones++;
        }
        else {
            zeros++;
        }
    }

    cout << "Количество единиц: ";
    cout << ones << '\n';

    cout << "Количество нулей: ";
    cout << zeros << '\n';
}


bool isPowerOfTwo(int number) {

    return number > 0 &&
        (number & (number - 1)) == 0;
}


int findFirstBit(int number) {

    for (int i = 0; i < 32; i++) {

        if (((number >> i) & 1) == 1) {
            return i;
        }
    }

    return -1;
}


void clearFirstBit(int& number) {

    number = number & (number - 1);
}