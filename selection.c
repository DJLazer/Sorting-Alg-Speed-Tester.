#include <stdlib.h>
#include "selection.h"

void selection_sort(int *arr, size_t size)
{	
	// size 1 or 0 arrays are always sorted
	if (size <= 1) {
		return;
	}
	
	for (int i = 0; i < size - 1; i++) {
		
		// assume cur is smallest val
		int smallest_index = i;
		
		// loop through all values after i
		// if smaller then adjust smallest_index
		for (int j = i + 1; j < size; j++) {
			if (arr[j] < arr[smallest_index]) {
				smallest_index = j;
			}
		}
		
		// swap cur with smallest_index if cur isn't smallest
		if (smallest_index != i) {
			int temp = arr[i];
			arr[i] = arr[smallest_index];
			arr[smallest_index] = temp;
		}
	}
}
