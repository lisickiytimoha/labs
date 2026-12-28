#include<iostream>
#include<utility>
int nod(int a, int b){
    if (b > a) {
        std::swap(a,b);
    }
    while(a % b != 0){
        a = a % b;
        std::swap(a,b);
    }
    return b;
}
int nok(int a, int b){
    int zn_nok = a*b/nod(a,b);
    return zn_nok;
}
int main(){
    int a, b;
    std::cin >> a;
    std::cout << '\n';
    std::cin >> b;
    std::cout << nod(a,b) << '\n' << nok(a,b) << '\n';
    return 0;
}