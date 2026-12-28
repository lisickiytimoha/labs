#include<iostream>
#include<cmath>
int cifra(int chislo, int razrad){
    int zn_cifra = ( ( chislo % ((int)pow(10, ++razrad)) ) - ( chislo % ((int)pow(10, --razrad)) ) ) / ((int)pow(10, razrad));
    return zn_cifra;
    }
    int main (){
    int dlina = 9;
    int a;
    std::cin >> a;
    if(a <= 0){
        std::cout << "число должно быть натуральным\n";
        return 1;
    }
    while(1){
         if (a != (a % (int)pow(10, dlina))) break;
         --dlina;
    }
    ++dlina;
    int main_digit = cifra(a, 0);
    int frequency_main_digit = 1;
    int kurrent_digit = 0;
    int frequency_kurrent_digit = 0;
    for(int j = 0; j < 10; j++){
        for(int i = 0; i < dlina; i++){
            if(cifra(a, i) == kurrent_digit){
                ++frequency_kurrent_digit;
            }
        }
        if(frequency_main_digit < frequency_kurrent_digit){
            main_digit = kurrent_digit;
            frequency_main_digit = frequency_kurrent_digit;
        }
        ++kurrent_digit;
        frequency_kurrent_digit = 0;
    }
        int answer = main_digit * pow(10,++dlina) + a * 10 + main_digit;
        std::cout << answer << '\n';
    return 0;
}