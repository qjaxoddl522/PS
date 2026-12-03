#include <iostream>

int main() {
    int a, b, c, d;
    while (true) {
        std::cin >> a >> b >> c >> d;
        if (a == 0 && b == 0 && c == 0 && d == 0) {
            break;
        }
        
        std::cout << c - b << " " << d - a << std::endl;
    }
}