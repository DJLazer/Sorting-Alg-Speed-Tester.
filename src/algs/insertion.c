#include "insertion.h"

void insertion_sort(int* arr, size_t size)
{
	if (size <= 1) {
		return;
	}

	for (int i = 1; i < size; i++) {
		int key = arr[i];

		int j = i - 1;
		
		while (j >= 0 && arr[j] > key) {
			arr[j + 1] = arr[j];
			j--;
		}

		arr[j + 1] = key;
	}
}

// i=1
// 12, 11, 13, 5, 6
// i=2
// 11, 12, 13, 5, 6
// i=3
// 11, 12, 13, 5, 6
// i = 4
// 5, 11, 12, 13, 6
