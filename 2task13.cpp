#include<iostream>
#include <cmath>
int is_prime(int a){
     if (a < 2)
        return 0;
    for(int i = 2; i < a; ++i){
        if(a % i == 0){
            return 0;
        }
    }
    return 1;
}
int cifra(int chislo, int razrad){
    int zn_cifra = ( ( chislo % ((int)pow(10, ++razrad)) ) - ( chislo % ((int)pow(10, --razrad)) ) ) / ((int)pow(10, razrad));
    return zn_cifra;
    }
int dlina(int a){
    if (a == 0){
        return 1;
    }
int zn_dlina = 9;
while(1){
         if (a != (a % (int)pow(10, zn_dlina))) break;
         --zn_dlina;
    }
    ++zn_dlina;
    return zn_dlina;
}
int sum_of_cifrs(int a){
    int zn_dlina = dlina(a);
    int zn_sum_of_cifrs = 0;
    for(int i = 0; i < zn_dlina; ++i){
        zn_sum_of_cifrs = zn_sum_of_cifrs + cifra(a, i);
    }
    return zn_sum_of_cifrs; 
}
int main(){
    int l;
    int r;
    std::cin >> l >> r;
    for(int i = l; i <= r; i++){
    if(is_prime(i)*is_prime(sum_of_cifrs(i))){
        std::cout << i << '\n';
    }
    }
    }

