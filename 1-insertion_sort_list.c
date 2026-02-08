#include "sort.h"

/**
 * swap_nodes - Swaps two adjacent nodes
 * @list: Pointer to head
 * @left: First node
 * @right: Second node
 */
static void swap_nodes(listint_t **list, listint_t *left, listint_t *right)
{
	if (left->prev)
		left->prev->next = right;
	else
		*list = right;

	if (right->next)
		right->next->prev = left;

	left->next = right->next;
	right->prev = left->prev;

	right->next = left;
	left->prev = right;
}

/**
 * insertion_sort_list - Sorts a doubly linked list using insertion sort
 * @list: Pointer to head
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *curr, *insert;

	if (!list || !*list || !(*list)->next)
		return;

	curr = (*list)->next;
	while (curr)
	{
		insert = curr;
		curr = curr->next;

		while (insert->prev && insert->prev->n > insert->n)
		{
			swap_nodes(list, insert->prev, insert);
			print_list(*list);
		}
	}
}
