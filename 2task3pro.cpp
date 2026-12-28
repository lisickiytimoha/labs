#include<iostream>
long Pow10(int exponent){
    long result = 1;
    for(int i = 0; i < exponent; ++i){
        result *= 10;
    }
    return result;
}
int GetDigit(int number, int position){
    const long MainPow = Pow10(position);
    int result = (number % (10 * MainPow) - number % MainPow) / MainPow;
    return result;
}
int GetDigitCount(int number){
    int result;
    for(int i = 10; number == (number % Pow10(i)); --i){
        result = i;
    }
    return result;
}
int GetDigitFrequency(int number, int digit){
    int counter = 0;
    for(int i = 0; i < GetDigitCount(number); ++i){
        if(GetDigit(number, i) == digit){
            ++counter;
        }
    }
    return counter;
}
int MostFrequentDigit(int number){
    int current_max = 0;
    int most_frequent_digit = GetDigit(number, 0);
    for(int i = 0; i <= 9; ++i){
        if(current_max <= GetDigitFrequency(number, i)){
            current_max = GetDigitFrequency(number, i);
            most_frequent_digit = i;
        }
    }
    return most_frequent_digit;
}
int main(){
    int number;
    std::cin >> number;
    if(number == 0){
        std::cout << '0' << '\n';
        return 0;
    }
    if(number < 0){
        std::cout << "Число должно быть неотрицательным" << '\n';
        return 1;
    }
    int most_frequent_digit = MostFrequentDigit(number);
    std::cout << most_frequent_digit << number << most_frequent_digit << '\n';
}
