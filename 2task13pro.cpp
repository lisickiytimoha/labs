#include <iostream>

int IsPrime(int n) {
  if (n < 2) return 0;
  if (n % 2 == 0) return n == 2;
  for (int i = 3; i * i <= n; i += 2) {
    if (n % i == 0) return 0;
  }
  return 1;
}

int DigitSum(int n) {
  int sum = 0;
  while (n > 0) {
    sum += n % 10;
    n /= 10;
  }
  return sum;
}

int main() {
  int l, r;
  std::cout << "Введите левую и правую границы: ";
  std::cin >> l >> r;

  if(l <= 0 || r <= 0){
    std::cout << "Границы должны быть натуральными\n";
    return 0;
  }

  if(l >= r){
    std::cout << "Левая граница должна быть меньше правой\n";
    return 0;
  }

  bool flag = false;
  for (int i = l; i <= r; ++i) {

    if (IsPrime(i) && IsPrime(DigitSum(i))) {
      flag = true;
      std::cout << i << '\n';
    }
  }

  if(flag == false){
    std::cout << "Таких чисел нет\n";
  }

  return 0;
}