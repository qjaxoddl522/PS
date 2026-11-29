#include <iostream>

int main() {
    int X;
    std::cin >> X;

    int s = 64;
    int bit = 0;
    while (X > 0) {
        if (X >= s) {
            X -= s;
            ++bit;
        }
        s /= 2;
    }
    std::cout << bit;
}