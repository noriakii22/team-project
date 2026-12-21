#include <iostream>
#include <locale>
#include "avdeev.h"
#include "katuntsev.h"

using namespace std;

int main()
{
    setlocale(LC_ALL, "Russian");

    int choice;
    double r, a, b;

    do
    {
        cout << "\n===== КОМАНДНЫЙ ПРОЕКТ: СБОРНИК РАСЧЁТОВ =====\n";
        cout << "1. Объём шара (Авдеев)\n";
        cout << "2. Площадь поверхности шара (Авдеев)\n";
        cout << "3. Площадь прямоугольника (Катунцев)\n";
        cout << "4. Периметр прямоугольника (Катунцев)\n";
        cout << "5. Диагональ прямоугольника (Катунцев)\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Введите радиус шара: ";
            cin >> r;
            if (r <= 0)
                cout << "Ошибка: радиус должен быть больше 0.\n";
            else
                cout << "Объём шара = " << sphereVolume(r) << "\n";
            break;

        case 2:
            cout << "Введите радиус шара: ";
            cin >> r;
            if (r <= 0)
                cout << "Ошибка: радиус должен быть больше 0.\n";
            else
                cout << "Площадь поверхности шара = " << sphereSurface(r) << "\n";
            break;

        case 3:
            cout << "Введите стороны прямоугольника a и b: ";
            cin >> a >> b;
            if (a <= 0 || b <= 0)
                cout << "Ошибка: стороны должны быть больше 0.\n";
            else
                cout << "Площадь = " << rectangleArea(a, b) << "\n";
            break;

        case 4:
            cout << "Введите стороны прямоугольника a и b: ";
            cin >> a >> b;
            if (a <= 0 || b <= 0)
                cout << "Ошибка: стороны должны быть больше 0.\n";
            else
                cout << "Периметр = " << rectanglePerimeter(a, b) << "\n";
            break;

        case 5:
            cout << "Введите стороны прямоугольника a и b: ";
            cin >> a >> b;
            if (a <= 0 || b <= 0)
                cout << "Ошибка: стороны должны быть больше 0.\n";
            else
                cout << "Диагональ = " << rectangleDiagonal(a, b) << "\n";
            break;

        case 0:
            cout << "Работа завершена.\n";
            break;

        default:
            cout << "Такого пункта меню нет.\n";
        }

    } while (choice != 0);

    return 0;
}
