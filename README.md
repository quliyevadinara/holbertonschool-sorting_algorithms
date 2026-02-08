# holbertonschool-sorting_algorithms

This repository contains implementations of different sorting algorithms in C as part of the Holberton School curriculum.

## Description

The goal of this project is to understand how sorting algorithms work, analyze their time complexities, and implement them following strict coding standards (Betty style).

Each algorithm sorts data in ascending order and prints the array or list after every swap operation.

## Implemented Algorithms

### 1. Bubble Sort
- File: `0-bubble_sort.c`
- Sorts an array of integers using the Bubble Sort algorithm.
- Time Complexity:
  - Best case: O(n)
  - Average case: O(n²)
  - Worst case: O(n²)

### 2. Insertion Sort (Doubly Linked List)
- File: `1-insertion_sort_list.c`
- Sorts a doubly linked list of integers using the Insertion Sort algorithm.
- Nodes are swapped instead of modifying their values.
- Time Complexity:
  - Best case: O(n)
  - Average case: O(n²)
  - Worst case: O(n²)

### 3. Selection Sort
- File: `2-selection_sort.c`
- Sorts an array of integers using the Selection Sort algorithm.
- Time Complexity:
  - Best case: O(n²)
  - Average case: O(n²)
  - Worst case: O(n²)

### 4. Quick Sort (Lomuto Partition Scheme)
- File: `3-quick_sort.c`
- Sorts an array of integers using the Quick Sort algorithm.
- Uses the Lomuto partition scheme with the last element as pivot.
- Time Complexity:
  - Best case: O(n log n)
  - Average case: O(n log n)
  - Worst case: O(n²)

## Requirements
- Language: C
- Compiler: gcc
- Compilation flags: `-Wall -Wextra -Werror -pedantic`
- Code style: Betty
