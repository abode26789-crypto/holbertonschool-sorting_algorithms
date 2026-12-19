#include "sort.h"

/**
 * swap_adjacent - Exchange neighboring nodes.
 * @list: Address of the list head
 * @left: Left node of the pair
 */
static void swap_adjacent(listint_t **list, listint_t *left)
{
	listint_t *right = left->next;

	if (left->prev)
		left->prev->next = right;
	else
		*list = right;
	right->prev = left->prev;
	left->next = right->next;
	if (right->next)
		right->next->prev = left;
	right->next = left;
	left->prev = right;
	print_list(*list);
}

/**
 * cocktail_sort_list - Sort a doubly linked list using cocktail shaker sort.
 * @list: Address of the list head
 */
void cocktail_sort_list(listint_t **list)
{
	listint_t *node, *start = NULL, *end = NULL;
	int swapped = 1;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;
	while (swapped)
	{
		swapped = 0;
		node = start ? start->next : *list;
		while (node->next != end)
		{
			if (node->n > node->next->n)
			{
				swap_adjacent(list, node);
				swapped = 1;
			}
			else
				node = node->next;
		}
		end = node;
		if (!swapped)
			break;
		swapped = 0;
		node = end->prev;
		while (node && node->prev != start)
		{
			if (node->prev->n > node->n)
			{
				swap_adjacent(list, node->prev);
				swapped = 1;
			}
			else
				node = node->prev;
		}
		start = node;
	}
}
