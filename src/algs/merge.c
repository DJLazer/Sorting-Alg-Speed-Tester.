#include "merge.h"

#define MIN(a, b) ((a) < (b) ? (a) : (b))

// - m - - 		| 4 -> 1
//
// - m m - - 		| 5 -> 1,2

void merge_sort(int *arr, size_t size)
{	
	merge_sort_r(arr, 0, size - 1);
}

void merge_sort_r(int *arr, size_t left, size_t right)
{
	if (left < right) {
		size_t mid = left + (right - left) / 2;

		merge_sort_r(arr, left, mid);
		merge_sort_r(arr, mid + 1, right);

		merge(arr, left, mid, right);
	}
}
// {8, 11, 2, 6, 5, 7, 40}
//
// {8, 11, 2, 6}{5, 7, 40}
//
// {8, 11}{2, 6}{5, 7}{40}
//
// {8}{11}{2}{6}{5}{7}{40}
// 
// MERGING
//
// {8, 11}{2, 6}{5, 7}{40}
//
// {2, 6, 8, 11}{5, 7, 40}
//
// {2, 5, 6, 7, 8, 11, 40}

// merges [left..mid] and [mid+1..right]
void merge(int *arr, size_t left, size_t mid, size_t right)
{	
	size_t n1 = 0;
	size_t n2 = 0;

	size_t len1 = (mid - left) + 1;
	size_t len2 = (right - (mid + 1)) + 1;

	int *sorted = malloc((len1 + len2) * sizeof(int));

	while (n1 < len1 && n2 < len2) {
		if (arr[left + n1] <= arr[(mid + 1) + n2]) {
			sorted[n1 + n2] = arr[left + n1];
			n1 += 1;
		} else {
			sorted[n1 + n2] = arr[(mid + 1) + n2];
			n2 += 1;
		}
	}
	
	while (n1 < len1) {
		sorted[n1 + n2] = arr[left + n1];
		n1 += 1;
	}
	while (n2 < len2) {
		sorted[n1 + n2] = arr[(mid + 1) + n2];
		n2 += 1;
	}
	
	for (size_t i = 0; i < len1 + len2; i++) {
		arr[left + i] = sorted[i];
	}

	free(sorted);
}
