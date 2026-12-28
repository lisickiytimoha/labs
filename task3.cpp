#include<iostream>
#include<cmath>
int main(){
    int a;
    std::cin >> a;
    if (a < 0){
        a = - a;
    }
    int sum = 0;
    for (int i = 12; i > -1; i--){
        sum = sum + ( ( a % (int)pow(10, ++i) ) - ( a % (int)pow(10, --i) ) ) / ( (int)pow(10, i) );
    }
    std::cout << sum << '\n';
    return 0;
}