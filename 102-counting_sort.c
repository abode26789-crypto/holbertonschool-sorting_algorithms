#include "sort.h"

/**
 * counting_sort - Sort nonnegative integers using counting sort.
 * @array: Integer array
 * @size: Number of elements
 */
void counting_sort(int *array, size_t size)
{
	int max = 0, *count, *output;
	size_t i, range;

	if (array == NULL || size < 2)
		return;
	for (i = 0; i < size; i++)
	{
		if (array[i] < 0)
			return;
		if (array[i] > max)
			max = array[i];
	}
	range = (size_t)max + 1;
	count = malloc(range * sizeof(*count));
	output = malloc(size * sizeof(*output));
	if (count == NULL || output == NULL)
	{
		free(count);
		free(output);
		return;
	}
	for (i = 0; i < range; i++)
		count[i] = 0;
	for (i = 0; i < size; i++)
		count[array[i]]++;
	for (i = 1; i < range; i++)
		count[i] += count[i - 1];
	print_array(count, range);
	for (i = size; i > 0; i--)
		output[--count[array[i - 1]]] = array[i - 1];
	for (i = 0; i < size; i++)
		array[i] = output[i];
	free(output);
	free(count);
}
