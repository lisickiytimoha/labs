#include<iostream>
#include<utility>
int main(){
    int n;
    std::cin >> n;
        int sum = 1;
        int f1 = 1;
        int f2 = 1;
        while (1){
        if(sum > n - f1 - f2){
            break;
        }
        f1 = f1 + f2;
        std::swap(f1, f2);
        sum = sum + f2;
        }
        ++sum;
        std::cout << sum << '\n';
    return 0;
}