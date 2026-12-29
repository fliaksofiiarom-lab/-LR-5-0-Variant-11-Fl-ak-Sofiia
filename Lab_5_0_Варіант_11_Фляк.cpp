// Lab_5_0.cpp
// Фляк Софія Романівна
// Лабораторна робота № 5.0
// Автоматизоване тестування.
// Варіант 11

#include <iostream>
#include <cmath>
#include <Windows.h>

using namespace std;

double f(double x) {
    return sin(x) - 0.5;
}

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double x;
    cout << "x = "; cin >> x;
    cout << "f(x) = " << f(x) << endl;

    if (fabs(f(M_PI / 6) - 0) < 1e-6)
        cout << "Тест пройдено" << endl;
    else
        cout << "Тест не пройдено" << endl;

    cin.get();
    return 0;
}
