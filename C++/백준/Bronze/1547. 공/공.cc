#include <iostream>

int main() {
    int M, ball = 1, X, Y;
    std::cin >> M;
	for (int i = 0; i < M; i++)
	{
		std::cin >> X >> Y;
		if (X == ball) {
			ball = Y;
		}
		else if (Y == ball) {
			ball = X;
		}
	}
	std::cout << ball;
}