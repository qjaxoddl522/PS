#include <iostream>

int main() {
	int N, A, B;
	std::cin >> N >> A >> B;
	if (N > B || A < B) {
		std::cout << "Bus";
	}
	else if (A > B) {
		std::cout << "Subway";
	}
	else {
		std::cout << "Anything";
	}
}