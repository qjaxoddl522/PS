#include <iostream>
#include <vector>

int main() {
    int N, Q;
    std::cin >> N >> Q;
    std::vector<int> time(N);

    int sum = 0;
    for (int i = 0; i < N; i++)
    {
        int nn;
        std::cin >> nn;
        sum += nn;
        time[i] = sum;
    }
    
    for (int i = 0; i < Q; i++)
    {
        int q;
        std::cin >> q;
        for (int j = 0; j < N; j++)
        {
            if (time[j] > q) {
                std::cout << j + 1 << std::endl;
                break;
            }
        }
    }
}