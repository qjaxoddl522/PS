#include <iostream>

int main() {
    char name[11];
    int age, weight;
    while (true) {
        std::cin >> name >> age >> weight;
        if (name[0] == '#' && age == 0 && weight == 0) {
            break;
        }

        if (age > 17 || weight >= 80) {
            std::cout << name << " Senior\n";
        }
        else {
            std::cout << name << " Junior\n";
        }
    }
}