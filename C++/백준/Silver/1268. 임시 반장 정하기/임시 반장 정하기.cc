#include <iostream>

int main() {
	int N, data[1000][5], same[1000] = { 0 };
	std::cin >> N;
	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			std::cin >> data[i][j];
		}

		// 이전 학생들의 반을 검사하여 같은 반이면 바운더리 추가
		for (int j = 0; j < i; j++)
		{
			for (int cls = 0; cls < 5; cls++)
			{
				if (data[j][cls] == data[i][cls]) {
					++same[i];
					++same[j];
					break;
				}
			}
		}
	}
	
	int max = same[0]; int maxIdx = 0;
	for (int i = 1; i < N; i++)
	{
		if (max < same[i]) {
			max = same[i];
			maxIdx = i;
		}
	}
	std::cout << maxIdx + 1;
}