#include <iostream>
#include <iomanip>

int main() {
    int W, H;
    std::cin >> W >> H;
    std::cout << std::fixed << std::setprecision(1) << W * H * 0.5f;
}