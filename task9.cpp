#include<iostream>
int main(){
    int l, n;
    std::cin >> l >> n;
    for (int i1 = 0; i1 < n - 1; ++i1) {
        for (int i2 = 1; i2 <= l + i1;++i2){
            std::cout << '*';
        }
     std::cout << '\n'; 
    }
    return 0;
}