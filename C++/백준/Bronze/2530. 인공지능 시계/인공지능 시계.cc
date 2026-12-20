#include <iostream>

int main() {
    int A, B, C, D;
    std::cin >> A >> B >> C >> D;

    int time = (A * 3600 + B * 60 + C + D) % (3600 * 24);
    std::cout << time / 3600 << " " << (time % 3600) / 60 << " " << time % 60;
}