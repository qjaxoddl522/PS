#include <iostream>

int main() {
	int N, M;
	std::cin >> N >> M;
	int sixMin = 1001, oneMin = 1001;
	for (int i = 0; i < M; i++)
	{
		int six, one;
		std::cin >> six >> one;
		if (six < sixMin) {
			sixMin = six;
		}
		if (one < oneMin) {
			oneMin = one;
		}
	}

	// 모든 구성 경우의 수 중 가장 싼 경우 찾기
	int priceMin = oneMin * N;
	if (priceMin > ((N / 6) * sixMin) + ((N % 6) * oneMin)) {
		priceMin = ((N / 6) * sixMin) + ((N % 6) * oneMin);
	}
	if (N % 6 != 0 && priceMin > ((N / 6 + 1) * sixMin)) {
		priceMin = ((N / 6 + 1) * sixMin);
	}

	std::cout << priceMin;
}