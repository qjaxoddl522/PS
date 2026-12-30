#include <iostream>

void Fill(char* arr, int s, int e, char c) {
    for (int i = s; i < e; i++)
    {
        arr[i] = c;
    }
}

int main() {
    char board[51], result[51];
    std::cin >> board;
    
    int idx = 0, streak = 0;
    bool impossible = false;
    while (true) {
        if (board[idx] == 'X') {
            ++streak;
        }
        else {
            if (streak % 4 == 0) {
                Fill(result, idx - streak, idx, 'A');
            }
            else if (streak % 2 == 0) {
                Fill(result, idx - streak, idx - 2, 'A');
                Fill(result, idx - 2, idx, 'B');
            }
            else {
                impossible = true;
                break;
            }
            streak = 0;
            Fill(result, idx, idx + 1, '.');
        }

        if (board[idx] == '\0')
            break;
        ++idx;
    }

    if (impossible) {
        std::cout << -1;
    }
    else {
        for (int i = 0; i < idx; i++)
        {
            std::cout << result[i];
        }
    }
}