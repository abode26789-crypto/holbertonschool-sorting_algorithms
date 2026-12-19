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
 * lomuto - Partition around the final value.
 * @array: Integer array
 * @size: Number of elements
 * @low: First index
 * @high: Last index
 *
 * Return: Final pivot index.
 */
static size_t lomuto(int *array, size_t size, size_t low, size_t high)
{
	size_t i, j = low;
	int pivot = array[high];

	for (i = low; i < high; i++)
	{
		if (array[i] < pivot)
		{
			swap_print(array, size, i, j);
			j++;
		}
	}
	swap_print(array, size, j, high);
	return (j);
}

/**
 * sort_range - Sort a range recursively.
 * @array: Integer array
 * @size: Number of elements
 * @low: First index
 * @high: Last index
 */
static void sort_range(int *array, size_t size, size_t low, size_t high)
{
	size_t pivot;

	if (low >= high)
		return;
	pivot = lomuto(array, size, low, high);
	if (pivot > low)
		sort_range(array, size, low, pivot - 1);
	if (pivot < high)
		sort_range(array, size, pivot + 1, high);
}

/**
 * quick_sort - Sort integers using Lomuto quicksort.
 * @array: Integer array
 * @size: Number of elements
 */
void quick_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;
	sort_range(array, size, 0, size - 1);
}
