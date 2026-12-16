#include <iostream>

int main() {
    int t, tempo_total = 0;
    float mi, mf;
    std::cin >> t >> mi;
    mf = mi;

    while(mf > 1) {
        tempo_total += t;
        mf /= 2;
    }

    std::cout << tempo_total << std::endl;
    return 0;
}