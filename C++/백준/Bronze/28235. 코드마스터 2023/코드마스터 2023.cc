#include <iostream>

bool Equal(const char* c1, const char* c2) {
	int idx = 0;
	while (c1[idx] != '\0') {
		if (c1[idx] != c2[idx])
			return false;
		++idx;
	}
	return true;
}

int main() {
	char C[10];
	std::cin >> C;

	if (Equal(C, "SONGDO")) {
		std::cout << "HIGHSCHOOL";
	}
	else if (Equal(C, "CODE")) {
		std::cout << "MASTER";
	}
	else if (Equal(C, "2023")) {
		std::cout << "0611";
	}
	else if (Equal(C, "ALGORITHM")) {
		std::cout << "CONTEST";
	}
}