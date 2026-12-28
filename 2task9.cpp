#include <iostream>

int sum_of_divisors(int n) {
    if (n <= 1) return 0;
    int sum = 1;
    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            sum += i;
            if (i * i != n) {
                sum += n / i;
            }
        }
    }
    return sum;
}

int main() {
    int n;
    std::cout << "Введите натуральное число N: ";
    std::cin >> n;

    std::cout << "Дружественные числа, не превышающие N" << '\n';
    bool found = false;

    for (int a = 2; a <= n; ++a) {
        int b = sum_of_divisors(a);
        
        if (b > a && b <= n) {
            if (sum_of_divisors(b) == a) {
                std::cout << a << " и " << b << "\n";
                found = true;
            }
        }
    }

    if (!found) {
        std::cout << "Таких чисел нет.\n";
    }

    return 0;
}