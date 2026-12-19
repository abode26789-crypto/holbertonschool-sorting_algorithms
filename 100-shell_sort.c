#include "sort.h"

/**
 * shell_sort - Sort integers using Knuth gaps and shell sort.
 * @array: Integer array
 * @size: Number of elements
 */
void shell_sort(int *array, size_t size)
{
	size_t gap = 1, i, j;
	int value;

	if (array == NULL || size < 2)
		return;
	while (gap < size / 3)
		gap = gap * 3 + 1;
	while (gap > 0)
	{
		for (i = gap; i < size; i++)
		{
			value = array[i];
			for (j = i; j >= gap && array[j - gap] > value; j -= gap)
				array[j] = array[j - gap];
			array[j] = value;
		}
		print_array(array, size);
		gap = (gap - 1) / 3;
	}
}
