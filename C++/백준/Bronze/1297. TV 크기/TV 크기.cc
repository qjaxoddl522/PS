#include <iostream>
#include <cmath>

int main() {
    int D, H, W;
    std::cin >> D >> H >> W;

    float DD = D * D;
    int HH = H * H, WW = W * W;
    
    std::cout << int(std::sqrt(DD * (HH / float(HH + WW)))) << " " << int(std::sqrt(DD * (WW / float(HH + WW))));
}