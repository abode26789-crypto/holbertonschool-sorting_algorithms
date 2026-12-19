#include "sort.h"
#include <stdio.h>

/**
 * bitonic_merge - Merge a bitonic sequence in one direction.
 * @array: Integer array
 * @size: Number of elements
 * @ascending: Nonzero for ascending order
 */
static void bitonic_merge(int *array, size_t size, int ascending)
{
	size_t i, half = size / 2;
	int value;

	if (size < 2)
		return;
	for (i = 0; i < half; i++)
	{
		if ((ascending && array[i] > array[i + half]) ||
		    (!ascending && array[i] < array[i + half]))
		{
			value = array[i];
			array[i] = array[i + half];
			array[i + half] = value;
		}
	}
	bitonic_merge(array, half, ascending);
	bitonic_merge(array + half, half, ascending);
}

/**
 * bitonic_sequence - Create and merge a bitonic sequence.
 * @array: Integer array
 * @size: Number of elements
 * @total: Original array size
 * @ascending: Nonzero for ascending order
 */
static void bitonic_sequence(int *array, size_t size, size_t total,
		int ascending)
{
	size_t half = size / 2;

	if (size < 2)
		return;
	printf("Merging [%lu/%lu] (%s):\n", (unsigned long)size,
		(unsigned long)total, ascending ? "UP" : "DOWN");
	print_array(array, size);
	bitonic_sequence(array, half, total, 1);
	bitonic_sequence(array + half, half, total, 0);
	bitonic_merge(array, size, ascending);
	printf("Result [%lu/%lu] (%s):\n", (unsigned long)size,
		(unsigned long)total, ascending ? "UP" : "DOWN");
	print_array(array, size);
}

/**
 * bitonic_sort - Sort integers using bitonic sort.
 * @array: Integer array
 * @size: Number of elements
 */
void bitonic_sort(int *array, size_t size)
{
	if (array == NULL || size < 2)
		return;
	if ((size & (size - 1)) != 0)
		return;
	bitonic_sequence(array, size, size, 1);
}
