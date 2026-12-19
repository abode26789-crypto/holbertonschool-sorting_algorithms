#include "deck.h"

/**
 * rank_value - Map card rank to its ascending integer value.
 * @rank: Card rank string
 *
 * Return: Rank from ace (1) through king (13).
 */
static int rank_value(const char *rank)
{
	if (rank[0] == 'A')
		return (1);
	if (rank[0] == 'J')
		return (11);
	if (rank[0] == 'Q')
		return (12);
	if (rank[0] == 'K')
		return (13);
	if (rank[0] == '1')
		return (10);
	return (rank[0] - '0');
}

/**
 * card_order - Compare cards by suit, then rank.
 * @a: First card
 * @b: Second card
 *
 * Return: A negative, zero or positive integer.
 */
static int card_order(const card_t *a, const card_t *b)
{
	if (a->kind != b->kind)
		return ((int)a->kind - (int)b->kind);
	return (rank_value(a->value) - rank_value(b->value));
}

/**
 * swap_nodes - Exchange two adjacent deck nodes.
 * @deck: Address of the deck head
 * @left: Left node of the pair
 */
static void swap_nodes(deck_node_t **deck, deck_node_t *left)
{
	deck_node_t *right = left->next;

	if (left->prev)
		left->prev->next = right;
	else
		*deck = right;
	right->prev = left->prev;
	left->next = right->next;
	if (left->next)
		left->next->prev = left;
	right->next = left;
	left->prev = right;
}

/**
 * sort_deck - Sort the deck by suit, then ascending rank.
 * @deck: Address of the deck head
 */
void sort_deck(deck_node_t **deck)
{
	deck_node_t *node, *next;

	if (deck == NULL || *deck == NULL)
		return;
	for (node = (*deck)->next; node; node = next)
	{
		next = node->next;
		while (node->prev &&
		       card_order(node->prev->card, node->card) > 0)
			swap_nodes(deck, node->prev);
	}
}
