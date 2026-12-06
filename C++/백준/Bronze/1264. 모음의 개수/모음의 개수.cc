#include <iostream>
#include <string>

int main() {
    while (true) {
        std::string sentence;
        if (!std::getline(std::cin, sentence)) {
            break;
        }

        if (sentence[0] == '#' && sentence.length() == 1) {
            break;
        }

        int vowel = 0;
        for (int i = 0; i < sentence.length(); i++)
        {
            char c = sentence[i];
            if (c == 'a' || c == 'A' || c == 'e' || c == 'E' || c == 'i' || c == 'I' || c == 'o' || c == 'O' || c == 'u' || c == 'U') {
                ++vowel;
            }
        }

        std::cout << vowel << std::endl;
    }
}