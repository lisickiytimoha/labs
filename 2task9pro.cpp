#include <iostream>

int SumOfDivisors(int n) {
  int sum = 1;
  int i_square;
  for (int i = 2; true; ++i) {
    i_square = i * i;
    if(i_square >= n){
      break;
    }
    if (n % i == 0) {
      sum += i;
      if (i_square != n) {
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

  if(n <= 1){
    std::cout << "Число не является натуральным";
    return 0;
  }

  std::cout << "Дружественные числа, не превышающие " << n << ":\n";
  bool found = false;

  for (int a = 2; a <= n; ++a) {
    int b = SumOfDivisors(a);
    if (b > a && b <= n) {
      if (SumOfDivisors(b) == a) {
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