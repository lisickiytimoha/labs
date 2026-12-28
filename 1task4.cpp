#include <iostream>
#include <cmath>
#include <iomanip>

int main() {
    int znakov;
    double x;
    
    std::cout << "Введите x (от -1 до 1) и количество знаков после запятой: ";
    std::cin >> x >> znakov;

    if (x < -1.0 || x >= 1.0) {
        std::cout << "Ошибка: x должен находиться в диапазоне [-1; 1)" << '\n';
        return 1;
    }

    double epsilon = std::pow(10, -znakov-1);
    double sum = 0;
    double start_x = x; 
    int n = 1;
    double temp = start_x;
    while (epsilon <= fabs(temp)) {
        temp = -x / n;
        sum = sum + temp;
        x = x * start_x; 
        n = n + 1; 
    }

    std::cout << std::fixed << std::setprecision(znakov) << "Результат: " << sum << '\n';
    double standart = std::log(1-start_x);
    std::cout << standart << '\n';
    return 0;
}