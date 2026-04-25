# Sorting Algorithms Project

This project implements various sorting algorithms to learn about algorithm complexity and optimization.

## Learning Objectives

- Understand and implement at least four different sorting algorithms
- Learn Big O notation and how to evaluate time complexity
- Understand how to select the best sorting algorithm for different inputs
- Learn about stable sorting algorithms

## Requirements

- Compiler: gcc with flags `-Wall -Werror -Wextra -pedantic -std=gnu89`
- Code style: Betty style guide
- No global variables
- Maximum 5 functions per file
- All functions must be declared in `sort.h`
- Cannot use standard library functions like printf, puts, etc. (except in helper files)

## Project Structure

- `sort.h` - Header file with all function prototypes and data structures
- `0-bubble_sort.c` - Bubble sort implementation
- `0-O` - Big O notation for bubble sort (best, average, worst cases)
- `print_array.c` - Helper function to print arrays
- `print_list.c` - Helper function to print linked lists

## Data Structures

### Doubly Linked List
```c
typedef struct listint_s
{
    const int n;
    struct listint_s *prev;
    struct listint_s *next;
} listint_t;
```

## Compilation

```bash
gcc -Wall -Wextra -Werror -pedantic 0-bubble_sort.c 0-main.c print_array.c -o bubble
```

## Big O Notation Reference

- O(1) - Constant time
- O(n) - Linear time
- O(n^2) - Quadratic time
- O(nlog(n)) - Linearithmic time
- O(log(n)) - Logarithmic time
- O(n!) - Factorial time

## Tasks

### Task 0: Bubble Sort
Sorts an array using the bubble sort algorithm. Prints the array after each swap operation.

- **Best case**: O(n) - Array already sorted
- **Average case**: O(n^2) - Random array
- **Worst case**: O(n^2) - Reverse sorted array

## Authors

Group project for Holberton School Sorting Algorithms
