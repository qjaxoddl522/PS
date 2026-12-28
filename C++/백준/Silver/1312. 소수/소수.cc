#include <iostream>

int main() {
	int N, A, B;
	std::cin >> A >> B >> N;

	// 나눗셈 과정을 그대로 수행
	int mod = A;
	while (N > 0) {
		mod %= B;
		while (N > 0 && mod < B) {
			mod *= 10;
			--N;
		}
	}
	std::cout << mod / B;
}