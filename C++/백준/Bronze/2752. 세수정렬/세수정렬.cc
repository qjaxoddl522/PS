#include <iostream>

void Swap(int* arr, int idx1, int idx2) {
	int temp = arr[idx1];
	arr[idx1] = arr[idx2];
	arr[idx2] = temp;
}

int main() {
	int arr[3];
	std::cin >> arr[0] >> arr[1] >> arr[2];

	if (arr[1] > arr[2]) {
		Swap(arr, 1, 2);
	}
	if (arr[0] > arr[1]) {
		Swap(arr, 0, 1);
	}
	if (arr[1] > arr[2]) {
		Swap(arr, 1, 2);
	}

	for (int i = 0; i < 3; i++)
	{
		std::cout << arr[i] << " ";
	}
}