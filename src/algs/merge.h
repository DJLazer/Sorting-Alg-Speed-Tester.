#ifndef MERGE_H
#define MERGE_H

#include <stdlib.h>

void merge_sort(int *arr, size_t size);
void merge_sort_r(int *arr, size_t left, size_t right);
void merge(int *arr, size_t left, size_t mid, size_t right);

#endif
