#include <iostream>

int main() {
	int N;
	std::cin >> N;
	for (int i = 0; i < N; i++)
	{
		int A, B, X;
		std::cin >> A >> B >> X;
		std::cout << (X - 1) * A + B << std::endl;
	}
}