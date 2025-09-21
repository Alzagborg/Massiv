#include <iostream>
#include <cstdlib> // для std::abs

int main()
{
    setlocale(LC_ALL, "RU");

    int mas[5]{ 7, -2, 1, -9, 5 };

    // 1. Вывести элемент -9 (он на индексе 3)
    std::cout << "Один элемент массива (mas[3]): " << mas[3] << "\n";

    // 2. Вывести весь массив (цикл for)
    std::cout << "Все элементы массива: ";
    for (int i = 0; i < 5; ++i)
    {
        std::cout << mas[i] << " ";
    }
    std::cout << "\n";

    // 3. Вывести только отрицательные числа
    std::cout << "Отрицательные числа: ";
    for (int i = 0; i < 5; ++i)
    {
        if (mas[i] < 0)
            std::cout << mas[i] << " ";
    }
    std::cout << "\n";

    // 4. Сделать все числа положительными
    for (int i = 0; i < 5; ++i)
    {
        mas[i] = std::abs(mas[i]); // модуль числа
    }

    std::cout << "Все элементы после преобразования в положительные: ";
    for (int i = 0; i < 5; ++i)
    {
        std::cout << mas[i] << " ";
    }
    std::cout << "\n";

    return 0;
}