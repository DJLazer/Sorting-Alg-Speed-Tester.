#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>

void get_arr(int *arr, size_t size, int r1, int r2)
{
	srand(time(NULL));

	for (int i = 0; i < size; i++) {
		arr[i] = rand() % (r2 - r1 + 1) + r1;
	}
}

void print_arr(int *arr, size_t size) {
        printf("{");
        for (int i = 0; i < size - 1; i++) {
                printf("%d, ", arr[i]);
        }
        printf("%d}\n", arr[size - 1]);
}

bool check(int *nums, size_t size) {
        if (size <= 1) {
                return true;
        }

        int prev = nums[0];
        for (int i = 1; i < size; i++) {
                if (nums[i] < prev) {
                        return false;
                }
                prev = nums[i];
        }

        return true;
}
