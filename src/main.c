#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#include "array_funcs.h"
#include "algs/bubble.h"
#include "algs/selection.h"
#include "algs/insertion.h"
#include "algs/merge.h"

#define SIZE 100000

double time_sort(int *arr, size_t size, void (*f)(int*, size_t));

int main()
{
	srand(time(NULL));

	int buf[SIZE];

	get_arr(buf, SIZE, 1, 10);

	int nums1[SIZE];
	int nums2[SIZE];
	int nums3[SIZE];
	int nums4[SIZE];

	memcpy(nums1, buf, sizeof(buf));
	memcpy(nums2, buf, sizeof(buf));
	memcpy(nums3, buf, sizeof(buf));
	memcpy(nums4, buf, sizeof(buf));

	double bubble_time = time_sort(nums1, SIZE, bubble_sort);
	double selection_time = time_sort(nums2, SIZE, selection_sort);
	double insertion_time = time_sort(nums3, SIZE, insertion_sort);
	double merge_time = time_sort(nums4, SIZE, merge_sort);
	
	printf("Array size: %d\n\n", SIZE);
	printf("Time taken for bubble sort:    %f\n", bubble_time);
	printf("Time taken for selection sort: %f\n", selection_time);
	printf("Time taken for insertion sort: %f\n", insertion_time);
	printf("Time taken for merge sort: %f\n", merge_time);

	return 0;
}

double time_sort(int *arr, size_t size, void (*sort)(int*, size_t))
{
	clock_t begin;
	clock_t end;

	begin = clock();

	(*sort)(arr, size);

	end = clock();

	return (double)(end - begin) / CLOCKS_PER_SEC;
}
