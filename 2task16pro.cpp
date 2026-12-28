#include <iostream>

long Pow10(int exponent) {
    long result = 1;
    for (int i = 0; i < exponent; ++i) {
        result *= 10;
    }
    return result;
}

int GetDigit(int number, int position) {
    const long kMainPow = Pow10(position);
    return (number % (10 * kMainPow) - number % kMainPow) / kMainPow;
}

int GetDigitCount(int number) {
    if (number == 0) {
        return 1;
    }
    int count = 0;
    while (number > 0) {
        number /= 10;
        ++count;
    }
    return count;
}

bool CanObtainByCrossingOut(int a, int b) {
    int positionA = GetDigitCount(a) - 1;
    
    for (int positionB = GetDigitCount(b) - 1; positionB >= 0; --positionB) {
        if (GetDigit(a, positionA) == GetDigit(b, positionB)) {
            --positionA;
            if (positionA < 0) {
                return true;
            }
        }
    }
    
    return false;
}

int main() {
    int a;
    int b;

    std::cout << "Введите число A (которое нужно получить): ";
    std::cin >> a;

    std::cout << "Введите число B (из которого вычеркиваем цифры): ";
    std::cin >> b;

    if (a <= 0 || b <= 0) {
        std::cout << "Оба числа должны быть натуральными (больше нуля)." << '\n';
        return 1;
    }

    std::cout << "Результат: ";
    if (CanObtainByCrossingOut(a, b)) {
        std::cout << "можно" << '\n';
    } else {
        std::cout << "нельзя" << '\n';
    }

    return 0;
}