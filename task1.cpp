#include <iostream>
 int faktorial(int a) {
        long long f = 1;
        for (int i = 2; i <= a; ++i){
            f = f*i;
        }
        return f;
    }
int main(){ 
    std::cout << "Введите число\n";
    int chislo;
    std::cin >> chislo;
    std::cout << faktorial(chislo) << '\n';
    return 0;
}