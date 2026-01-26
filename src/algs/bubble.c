#include "bubble.h"

void bubble_sort(int *nums, size_t size) {
	if (size <= 1) {
		return;
	}

	while (!check(nums, size)) {
		for (size_t i = 1; i < size; i++) {
			if (nums[i - 1] > nums[i]) {
				int temp = nums[i];
				nums[i] = nums[i - 1];
				nums[i - 1] = temp;
			}
		}
	}
}
