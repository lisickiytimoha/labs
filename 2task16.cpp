#include<iostream>
#include<cmath>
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
int main(){
    int a;
    int b;
    bool flag = 0;
    std::cin >> a >> b;
    int zn_dlina_a = dlina(a);
    int zn_dlina_b = dlina(b) - 1;
    for (int i = --zn_dlina_a; i >= 0; --i){
        for(int j = zn_dlina_b; j >= 0; --j){
            if(cifra(a,i) == cifra(b,j)){
                zn_dlina_b = j - 1;
                flag = 1;
                break;
            }
        }
        if (flag == 0){
            std::cout << "нельзя";
            return 0;
        }
        flag = 0;
    }
    std::cout << "можно";
    return 0;
}