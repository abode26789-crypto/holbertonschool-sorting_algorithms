#include "sort.h"

/**
 * digit_pass - Stable counting sort by a decimal digit.
 * @array: Integer array
 * @size: Number of elements
 * @output: Temporary output array
 * @exp: Place value
 */
static void digit_pass(int *array, int *output, size_t size, unsigned int exp)
{
	size_t i, counts[10] = {0};
	unsigned int digit;

	for (i = 0; i < size; i++)
		counts[((unsigned int)array[i] / exp) % 10]++;
	for (i = 1; i < 10; i++)
		counts[i] += counts[i - 1];
	for (i = size; i > 0; i--)
	{
		digit = ((unsigned int)array[i - 1] / exp) % 10;
		output[--counts[digit]] = array[i - 1];
	}
	for (i = 0; i < size; i++)
		array[i] = output[i];
	print_array(array, size);
}

/**
 * radix_sort - Sort nonnegative integers using LSD radix sort.
 * @array: Integer array
 * @size: Number of elements
 */
void radix_sort(int *array, size_t size)
{
	int *output, max = 0;
	unsigned int exp;
	size_t i;

	if (array == NULL || size < 2)
		return;
	for (i = 0; i < size; i++)
	{
		if (array[i] < 0)
			return;
		if (array[i] > max)
			max = array[i];
	}
	output = malloc(size * sizeof(*output));
	if (output == NULL)
		return;
	for (exp = 1; (unsigned int)max / exp > 0; exp *= 10)
	{
		digit_pass(array, output, size, exp);
		if ((unsigned int)max / exp < 10)
			break;
	}
	free(output);
}
