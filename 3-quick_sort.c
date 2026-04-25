#include "sort.h"

/**
 * lomuto_partition - Partitions array using Lomuto partition scheme
 * @array: The array to partition
 * @first: Starting index of partition
 * @last: Ending index of partition
 * @size: Size of the array (for printing)
 *
 * Return: The partition point
 */
int lomuto_partition(int *array, int first, int last, size_t size)
{
	int pivot = array[last];
	int i = first - 1;
	int j, temp;

	for (j = first; j < last; j++)
	{
		if (array[j] < pivot)
		{
			i++;
			if (i != j)
			{
				temp = array[i];
				array[i] = array[j];
				array[j] = temp;
				print_array(array, size);
			}
		}
	}

	if (i + 1 != last)
	{
		temp = array[i + 1];
		array[i + 1] = array[last];
		array[last] = temp;
		print_array(array, size);
	}

	return (i + 1);
}

/**
 * quick_sort_helper - Recursive helper function for quick sort
 * @array: The array to sort
 * @first: Starting index
 * @last: Ending index
 * @size: Size of the array (for printing)
 */
void quick_sort_helper(int *array, int first, int last, size_t size)
{
	int pivot_index;

	if (first < last)
	{
		pivot_index = lomuto_partition(array, first, last, size);

		quick_sort_helper(array, first, pivot_index - 1, size);
		quick_sort_helper(array, pivot_index + 1, last, size);
	}
}

/**
 * quick_sort - Sorts an array of integers in ascending order using quick sort
 * @array: The array to be sorted
 * @size: Number of elements in @array
 *
 * Description: Implements the quick sort algorithm using Lomuto partition scheme.
 * Prints the array after each swap.
 */
void quick_sort(int *array, size_t size)
{
	if (!array || size < 2)
		return;

	quick_sort_helper(array, 0, size - 1, size);
}
