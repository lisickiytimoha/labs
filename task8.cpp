#include<iostream>
#include<cmath>
int cifra(int chislo, int razrad){
    int zn_cifra = ( ( chislo % ((int)pow(10, ++razrad)) ) - ( chislo % ((int)pow(10, --razrad)) ) ) / ((int)pow(10, razrad));
    return zn_cifra;
    }
int main (){
    int dlina =10;
    int a;
    std::cin >> a;
    while(1){
         if (a != (a % (int)pow(10, dlina))) break;
         --dlina;
    }
    ++dlina;
    int raznix_cifr = 0;
    for (int i1 = 1; i1 < dlina; ++i1){
        for (int i2 = i1 + 1; i2 <= dlina; ++i2){
            if (cifra(a, i1) == cifra(a, i2)) {
                ++raznix_cifr;
            }
        }
    }
    std::cout << raznix_cifr << '\n';
    return 0;
}