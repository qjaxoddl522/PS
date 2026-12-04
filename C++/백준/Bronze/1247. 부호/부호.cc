#include <iostream>

int main() {
	for (int i = 0; i < 3; i++)
	{
		int N;
		std::cin >> N;
		__int128 sum = 0;
		for (int j = 0; j < N; j++)
		{
			long long n;
			std::cin >> n;
			sum += n;
		}

		if (sum > 0) {
			std::cout << "+" << std::endl;
		}
		else if (sum < 0) {
			std::cout << "-" << std::endl;
		}
		else {
			std::cout << "0" << std::endl;
		}
	}
}