#include <iostream>

int main() {
    char S[1000001];
	std::cin >> S;
	int idx = 0, changed = 0;
	while (S[idx] != '\0') {
		if (idx > 0 && S[idx] != S[idx - 1]) {
			++changed;
		}
		++idx;
	}
	std::cout << (changed + 1) / 2;
}