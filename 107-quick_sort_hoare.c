#include "sort.h"

/**
 * swap_print - Swap two elements and print the array.
 * @array: Integer array
 * @size: Number of elements
 * @first: First index
 * @second: Second index
 */
static void swap_print(int *array, size_t size, size_t first, size_t second)
{
	int temp;

	if (first == second || array[first] == array[second])
		return;
	temp = array[first];
	array[first] = array[second];
	array[second] = temp;
	print_array(array, size);
}

/**
 * hoare_partition - Partition using the last value as pivot.
 * @array: Integer array
 * @size: Number of elements
 * @low: First index
 * @high: Last index
 *
 * Return: First index in the right partition.
 */
static long hoare_partition(int *array, size_t size, long low, long high)
{
	long i = low - 1, j = high + 1;
	int pivot = array[high];

	while (1)
	{
		do {
			i++;
		} while (array[i] < pivot);
		do {
			j--;
		} while (array[j] > pivot);
		if (i >= j)
			return (i);
		swap_print(array, size, (size_t)i, (size_t)j);
	}
}

/**
 * hoare_range - Sort a range using Hoare partitioning.
 * @array: Integer array
 * @size: Number of elements
 * @low: First index
 * @high: Last index
 */
static void hoare_range(int *array, size_t size, long low, long high)
{
	long split;

	if (low >= high)
		return;
	split = hoare_partition(array, size, low, high);
	if (split > low)
		hoare_range(array, size, low, split - 1);
	if (split <= high)
	{
		if (split == low)
			split++;
		hoare_range(array, size, split, high);
	}
}

/**
 * quick_sort_hoare - Sort integers using Hoare quicksort.
 * @array: Integer array
 * @size: Number of elements
 */
void quick_sort_hoare(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;
	hoare_range(array, size, 0, (long)size - 1);
}
