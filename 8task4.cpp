#include <cctype>
#include <iostream>
#include <string>

bool isArmstrong(std::string word) {
  long long num = 0;
  for (char c : word) {
    if (!isdigit(c)) {
      return false;
    }
    num = num * 10 + (c - '0');
  }

  if (num == 0) {
    return true;
  }

  long long temp = num;
  long long sum = 0;
  int len = word.length();

  while (temp > 0) {
    int digit = temp % 10;
    long long power = 1;
    for (int i = 0; i < len; i++) {
      power *= digit;
    }
    sum += power;
    temp /= 10;
  }

  return sum == num;
}

int main() {
  std::string s;
  std::getline(std::cin, s);
  s += '.';

  std::string word;
  std::string res;

  for (int i = 0; i < s.length(); i++) {
    char c = s[i];
    if (!isalnum(c)) {
      if (word != "" && isArmstrong(word)) {
        if (res != "") {
          res += ' ';
        }
        res += word;
      }
      word = "";
    } else {
      word += c;
    }
  }

  std::cout << res << std::endl;
  return 0;
}