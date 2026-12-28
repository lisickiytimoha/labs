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
    bool itog = 1;
    for (int i = 1; i <= --dlina; ++i){
        if (cifra (a, dlina - i) != cifra (a, i)) {
            std::cout << "No\n";
            itog = 0;
            break;
        }
    }
    if(itog == 1){
        std::cout << "Yes\n";
    }
    return 0;
}