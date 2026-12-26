#include <iostream>

int main() {
	int N, vote[50];
	std::cin >> N;
	for (int i = 0; i < N; i++)
	{
		std::cin >> vote[i];
	}

	int buy = 0;
	while (true) {
		int max = vote[0], maxIdx = 0;
		for (int i = 1; i < N; i++)
		{
			if (vote[i] >= max) {
				max = vote[i];
				maxIdx = i;
			}
		}

		if (maxIdx == 0)
			break;

		++buy;
		++vote[0];
		--vote[maxIdx];
	}
	std::cout << buy;
}