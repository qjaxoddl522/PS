#include <iostream>

int main() {
    int N, A[50];
    std::cin >> N;
	for (int i = 0; i < N; i++)
	{
		std::cin >> A[i];
	}

	int result[50], index = 0;
	for (int i = 1; i <= 1000; i++)
	{
		for (int j = 0; j < N; j++)
		{
			if (i == A[j]) {
				result[j] = index;
				++index;
			}
		}
	}

	for (int i = 0; i < N; i++)
	{
		std::cout << result[i] << " ";
	}
}