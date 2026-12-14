#include <iostream>

int main() {
    char num[5];

    while (true) {
        std::cin >> num;
        if (num[0] == '0') {
            break;
        }

        int len = 1, i = 0;
        while (num[i] != '\0') {
            if (num[i] == '1') {
                len += 3;
            }
            else if (num[i] == '0') {
                len += 5;
            }
            else {
                len += 4;
            }
            ++i;
        }

        std::cout << len << std::endl;
    }
}