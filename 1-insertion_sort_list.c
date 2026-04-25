#include "sort.h"

/**
 * insertion_sort_list - Sorts a doubly linked list of integers in ascending order
 * @list: Pointer to the head of the doubly linked list
 *
 * Description: Uses insertion sort algorithm. Swaps nodes (not values).
 * Prints the list after each swap.
 */
void insertion_sort_list(listint_t **list)
{
	listint_t *current, *insert_pos, *next_node;

	if (!list || !*list || !(*list)->next)
		return;

	current = (*list)->next;

	while (current)
	{
		next_node = current->next;
		insert_pos = current->prev;

		/* Move current node backward while it's smaller than previous node */
		while (insert_pos && insert_pos->n > current->n)
		{
			/* Remove current from its position */
			if (current->next)
				current->next->prev = current->prev;
			current->prev->next = current->next;

			/* Insert current before insert_pos */
			current->prev = insert_pos->prev;
			current->next = insert_pos;

			if (insert_pos->prev)
				insert_pos->prev->next = current;
			else
				*list = current;

			insert_pos->prev = current;

			/* Print after each swap */
			print_list(*list);

			/* Move insert_pos back one step for next iteration */
			insert_pos = current->prev;
		}

		current = next_node;
	}
}


