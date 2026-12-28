#include<iostream>
#include<cmath>
int main(){
    double a, b, c, EPS;
    EPS = 1e-9;
    std::cin >> a >> b >> c;
    double d = b * b - 4 * a * c;
    if (d < -EPS) {
        std::cout << "epsent";
        return 0;
    }
    if (d > EPS){
        std::cout << (-b + pow(d, 0.5))/ 2 / a << '\n' << (-b - pow(d, 0.5))/ 2 / a << '\n';
        return 0;
    }
    else{
        std::cout << -b / 2 / a;
        return 0;
    }
}