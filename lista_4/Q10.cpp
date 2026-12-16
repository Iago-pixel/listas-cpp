#include <iostream>

int main() {
    int n;
    std::cin >> n;

    int a[n];
    for(int i = 0; i < n; i++) {
        std::cin >> a[i];
    }

    int c = 1;
    for(int i = 1; i < n; i++) {
        bool tem_repeticao = false;
        for(int j = 0; j < i; j++) {
            if (a[i] == a[j]) {
                tem_repeticao = true;
                break;
            }
        }
        if(!tem_repeticao) {
            c++;
        }
    }

    std::cout << c << std::endl;

    return 0;
}