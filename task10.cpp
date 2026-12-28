#include<iostream>
#include<vector>
int main(){
    int a;
    std::cin >> a;
    std::vector<int>v1;
    for(int i1 = 2; i1<=a; ++i1){
        if (a % i1 == 0){
            v1.push_back(i1);
        }
    }
    std::vector<int>v2;
    for(size_t i2 = 0; i2 < v1.size(); ++i2){
        bool is_prime = 1;
        for (int i3 = 2;i3 < v1[i2]; ++i3){
        if (v1[i2] % i3 == 0){
            is_prime = 0;
            break;
        }
        }
        if (is_prime == 1){
            v2.push_back(v1[i2]);
    }
    }
    for (size_t i4 = 0; i4 < v2.size(); ++i4)
    std::cout << v2[i4] << ' ';
    std::cout << '\n';
    return 0;
}