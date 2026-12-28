#include<iostream>
#include<cmath>
#include<algorithm>
int main(){
    double x, n, EPS;
    int okruglenie;
    EPS = 1e-9;
    std::cin >> x >> n;
    okruglenie = static_cast<int>(n);
    if(std::min(x == 0, n <= 0) || std::min(x < 0, std::max(n - okruglenie < EPS, okruglenie + 1 - n < EPS))  ){
        std::cout << "isn't corekt";
        return 0;
    }
    long double otvet;
    otvet = std::pow(x, n);
    std::cout << otvet << '\n';
    return 0;
}