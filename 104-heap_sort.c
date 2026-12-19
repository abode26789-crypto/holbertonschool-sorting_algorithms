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
 * sift_down - Restore heap order within a range.
 * @array: Integer array
 * @size: Number of elements
 * @root: Root index
 * @end: Exclusive end of the heap
 */
static void sift_down(int *array, size_t size, size_t root, size_t end)
{
	size_t child;

	while (root < end / 2)
	{
		child = root * 2 + 1;
		if (child + 1 < end && array[child + 1] > array[child])
			child++;
		if (array[root] >= array[child])
			break;
		swap_print(array, size, root, child);
		root = child;
	}
}

/**
 * heap_sort - Sort integers using a max heap.
 * @array: Integer array
 * @size: Number of elements
 */
void heap_sort(int *array, size_t size)
{
	size_t i;

	if (array == NULL || size < 2)
		return;
	for (i = size / 2; i > 0; i--)
		sift_down(array, size, i - 1, size);
	for (i = size; i > 1; i--)
	{
		swap_print(array, size, 0, i - 1);
		sift_down(array, size, 0, i - 1);
	}
}
