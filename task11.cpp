#include<iostream>
#include<utility>
int main(){
    int a;
    std::cin >> a;
    int f1 = 1;
    int f2 = 1;
    std::cout << f1 << ' ' << f2;
    for (int i = 1; i <= a; ++i){
        f1 = f1 + f2;
        std::swap(f1, f2);
        std::cout << ' ' << f2;
    }
    return 0;
}