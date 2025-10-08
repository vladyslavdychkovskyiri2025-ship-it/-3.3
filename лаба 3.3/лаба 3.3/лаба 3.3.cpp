// Lab_03.3.cpp
// <Дичковський Владислав>
// Лабораторна робота № 3.3
// Розгалуження, задане формулою: функція однієї змінної.
// Варіант 9

#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    double x; // вхідний аргумент
    double y; // результат обчислення виразу
    cout << "x = "; cin >> x;

    // розгалуження в повній формі
    if (-7 < x && x <= -3)
        y = x + 7;
    else
        if (-3 < x && x <= -2)
            y = 4;
        else
            if (-2 < x && x <= 2)
                y = pow(x, 2);
            else
                if (2 < x && x <= 4)
                    y = -2 * (x - 2) + 4;
                else
                    y = 0;
    cout << endl;
    cout << "y = " << y << endl;
    cin.get();
    return 0;
}
