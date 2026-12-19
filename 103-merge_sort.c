#include "sort.h"
#include <stdio.h>

/**
 * merge - Merge two adjacent sorted ranges.
 * @array: Integer array
 * @temp: Temporary array
 * @left: First index
 * @mid: Split index
 * @right: Exclusive end
 */
static void merge(int *array, int *temp, size_t left, size_t mid, size_t right)
{
	size_t i = left, j = mid, k = left;

	printf("Merging...\n");
	printf("[left]: ");
	print_array(array + left, mid - left);
	printf("[right]: ");
	print_array(array + mid, right - mid);
	while (i < mid && j < right)
		temp[k++] = array[i] <= array[j] ? array[i++] : array[j++];
	while (i < mid)
		temp[k++] = array[i++];
	while (j < right)
		temp[k++] = array[j++];
	for (k = left; k < right; k++)
		array[k] = temp[k];
	printf("[Done]: ");
	print_array(array + left, right - left);
}

/**
 * merge_range - Sort and merge recursively.
 * @array: Integer array
 * @temp: Temporary array
 * @left: First index
 * @right: Exclusive end
 */
static void merge_range(int *array, int *temp, size_t left, size_t right)
{
	size_t mid;

	if (right - left < 2)
		return;
	mid = left + (right - left) / 2;
	merge_range(array, temp, left, mid);
	merge_range(array, temp, mid, right);
	merge(array, temp, left, mid, right);
}

/**
 * merge_sort - Sort an array using top-down merge sort.
 * @array: Integer array
 * @size: Number of elements
 */
void merge_sort(int *array, size_t size)
{
	int *temp;

	if (array == NULL || size < 2)
		return;
	temp = malloc(size * sizeof(*temp));
	if (temp == NULL)
		return;
	merge_range(array, temp, 0, size);
	free(temp);
}
