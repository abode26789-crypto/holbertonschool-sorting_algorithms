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
 * bubble_sort - Sort integers using bubble sort.
 * @array: Integer array
 * @size: Number of elements
 */
void bubble_sort(int *array, size_t size)
{
	size_t end, i;
	int swapped;

	if (array == NULL || size < 2)
		return;
	for (end = size; end > 1; end--)
	{
		swapped = 0;
		for (i = 1; i < end; i++)
		{
			if (array[i - 1] > array[i])
			{
				swap_print(array, size, i - 1, i);
				swapped = 1;
			}
		}
		if (!swapped)
			break;
	}
}
