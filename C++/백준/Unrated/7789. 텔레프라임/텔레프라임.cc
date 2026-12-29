#include <iostream>
#include <math.h>

bool isSosu(int n) {
	for (int i = 2; i <= std::sqrt(n); i++)
	{
		if (n % i == 0) {
			return false;
		}
	}
	return true;
}

int main() {
	int N, K;
	std::cin >> N >> K;
	if (isSosu(N) && isSosu(N+K*1000000)) {
		std::cout << "Yes";
	}
	else {
		std::cout << "No";
	}
}