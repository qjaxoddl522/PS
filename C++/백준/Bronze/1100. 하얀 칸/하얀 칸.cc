#include <iostream>

int main() {
    char board[8][9];
	for (int i = 0; i < 8; i++)
	{
		std::cin >> board[i];
	}

	int white = 0;
	for (int r = 0; r < 8; r++)
	{
		for (int c = 0; c < 8; c++)
		{
			if ((r + c) % 2 == 0 && board[r][c] == 'F') {
				++white;
			}
		}
	}
	std::cout << white;
}