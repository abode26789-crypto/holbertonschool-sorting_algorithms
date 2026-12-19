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
 * insertion_sort_list - Sort a doubly linked list using insertion sort.
 * @list: Address of the list head
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *node, *next;

	if (list == NULL || *list == NULL || (*list)->next == NULL)
		return;
	node = (*list)->next;
	while (node)
	{
		next = node->next;
		while (node->prev && node->n < node->prev->n)
			swap_adjacent(list, node->prev);
		node = next;
	}
}
