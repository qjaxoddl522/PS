#include <iostream>

int main() {
	int A, B;
	std::cin >> A >> B;
	if (A > B) {
		int temp = A;
		A = B;
		B = temp;
	}

	int Aidx = (A-1) % 4, Bidx = (B-1) % 4, diff = B - A, result;
	if (Aidx > Bidx) {
		result = (diff / 4 + 1) + (4 - diff % 4);
	}
	else {
		result = diff / 4 + diff % 4;
	}
	std::cout << result;
}