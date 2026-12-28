#include<iostream>
#include<cmath>
int main(){
    int a;
    std::cin >> a;
    bool itog = 1;
    for (int i = 2;i < a; ++i){
        if (a % i == 0){
            itog = 0;
            break;
        }
    }
    if (a == 1){
        itog = 0;
    }
    if (itog == 1) {
        std::cout << "Yes\n";
    }
    else {
        std::cout << "No\n";
    }
    return 0;
}