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
 * selection_sort - Sort integers using selection sort.
 * @array: Integer array
 * @size: Number of elements
 */
void selection_sort(int *array, size_t size)
{
	size_t i, j, min;

	if (array == NULL || size < 2)
		return;
	for (i = 0; i < size - 1; i++)
	{
		min = i;
		for (j = i + 1; j < size; j++)
			if (array[j] < array[min])
				min = j;
		swap_print(array, size, i, min);
	}
}
