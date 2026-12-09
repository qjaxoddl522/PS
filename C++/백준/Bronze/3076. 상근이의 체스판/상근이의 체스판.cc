#include <iostream>

int main() {
    int R, C, A, B;
    std::cin >> R >> C >> A >> B;

    char board[10 * 10][10 * 10] = {};

    for (int r = 0; r < R; r++)
    {
        for (int c = 0; c < C; c++)
        {
            for (int a = 0; a < A; a++)
            {
                for (int b = 0; b < B; b++)
                {
                    board[(r*A)+a][(c*B)+b] = ((r+c)&1) ? '.' : 'X';
                }
            }
        }
    }

    for (int r = 0; r < R*A; r++)
    {
        for (int c = 0; c < C*B; c++)
        {
            std::cout << board[r][c];
        }
        std::cout << std::endl;
    }
}