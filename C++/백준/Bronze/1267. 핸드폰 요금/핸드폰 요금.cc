#include <iostream>

int main() {
    int N, call[20];
    std::cin >> N;
	for (int i = 0; i < N; i++)
	{
		std::cin >> call[i];
	}

	int ySum = 0, mSum = 0;
	for (int i = 0; i < N; i++)
	{
		ySum += (call[i] / 30) * 10 + 10;
		mSum += (call[i] / 60) * 15 + 15;
	}

	if (ySum < mSum) {
		std::cout << "Y " << ySum;
	}
	else if (ySum > mSum) {
		std::cout << "M " << mSum;
	}
	else {
		std::cout << "Y M " << ySum;
	}
}