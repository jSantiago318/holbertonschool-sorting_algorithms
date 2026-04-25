#include "sort.h"

/**
 * selection_sort - Sorts an array of integers in ascending order using selection sort
 * @array: The array to be sorted
 * @size: Number of elements in @array
 *
 * Description: Implements the selection sort algorithm. Finds the minimum element
 * in the unsorted portion and swaps it with the first unsorted element.
 * Prints the array after each swap.
 */
void selection_sort(int *array, size_t size)
{
	size_t i, j;
	size_t min_idx;
	int temp;

	if (!array || size < 2)
		return;

	for (i = 0; i < size - 1; i++)
	{
		min_idx = i;

		/* Find the minimum element in the unsorted portion */
		for (j = i + 1; j < size; j++)
		{
			if (array[j] < array[min_idx])
				min_idx = j;
		}

		/* Swap if minimum is not at current position */
		if (min_idx != i)
		{
			temp = array[i];
			array[i] = array[min_idx];
			array[min_idx] = temp;

			/* Print array after swap */
			print_array(array, size);
		}
	}
}
