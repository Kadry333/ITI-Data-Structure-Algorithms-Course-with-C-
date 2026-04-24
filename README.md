# ITI Data Structures and Algorithms Tasks

This repository contains a set of C++ practice tasks organized by day. The projects focus on core data structures, recursion, searching, and sorting algorithms.

## Repository Structure

- `LinkedList/`
- `Day2/`
- `Day3/`
- `Day5/`

## Tasks Overview

### `LinkedList`

#### Employee Linked List
- File: `LinkedList/main.cpp`
- Implements a doubly linked list to manage employee records.
- Each employee stores:
  - `id`
  - `name`
  - `age`
- Supported operations:
  - Add a new employee
  - Display all employees
  - Search by employee ID
  - Insert a new employee after a specific ID
  - Delete an employee by ID
  - Count employees
  - Clear the linked list
- Includes a simple console menu interface using keyboard navigation.

### `Day2`

#### Stack With Linked List
- File: `Day2/Stack_With_Linked_List/main.cpp`
- Implements a stack using a linked list.
- Supported operations:
  - `push`
  - `pop`
  - `display`
  - `isFull`
- Demonstrates LIFO behavior.

#### Queue With Linked List
- File: `Day2/Queue_With_Linked_List/main.cpp`
- Implements a queue using a linked list.
- Supported operations:
  - `Enqueue`
  - `Dequeue`
  - `display`
- Demonstrates FIFO behavior.

#### Circular Queue
- File: `Day2/CircularQueue/main.cpp`
- Implements a circular queue using an array.
- Supported operations:
  - `Enqueue`
  - `Dequeue`
  - `display`
  - `isEmpty`
  - `isFull`
- Shows how queue positions wrap around the array.

#### Infix Expression Evaluation
- File: `Day2/Infix_Postfix/main.cpp`
- Evaluates arithmetic expressions written in infix form.
- Supports:
  - Multi-digit numbers
  - Parentheses
  - Operators: `+`, `-`, `*`, `/`
- Uses two stacks:
  - Number stack
  - Operator stack
- Applies operator precedence during evaluation.

### `Day3`

#### Recursive Array Traversal
- File: `Day3/RecursiveArray/main.cpp`
- Reads array elements from the user and prints them in reverse order using recursion.

#### Binary Search
- File: `Day3/BinarySearch/main.cpp`
- Implements iterative binary search on a sorted array.
- Returns the index of the searched element or `-1` if not found.

#### Binary Search Tree
- File: `Day3/BinarySearchTree/main.cpp`
- Implements a binary search tree for integer values.
- Supported operations:
  - Insert nodes
  - Search for a node
  - Delete nodes
  - In-order traversal
  - Pre-order traversal
  - Post-order traversal
  - Get minimum value
  - Get maximum value
  - Get tree height
  - Get node depth

### `Day5`

#### Bubble Sort
- File: `Day5/BubbleSort/main.cpp`
- Sorts an array using the Bubble Sort algorithm.
- Repeatedly swaps adjacent elements until the array is sorted.

#### Insertion Sort
- File: `Day5/InsertionSort/main.cpp`
- Sorts an array using the Insertion Sort algorithm.
- Builds the sorted array one element at a time.

#### Quick Sort
- File: `Day5/QuickSort/main.cpp`
- Sorts an array using the Quick Sort algorithm.
- Uses:
  - A `partition` function
  - Recursive divide-and-conquer sorting

## Concepts Covered

- Linked lists
- Stacks
- Queues
- Circular queues
- Expression evaluation
- Recursion
- Binary search
- Binary search trees
- Bubble sort
- Insertion sort
- Quick sort



## Notes

- Some folders also contain Code::Blocks project files such as `.cbp`, `.layout`, and `.depend`.
- A few folders include compiled output files inside `bin/Debug` or `obj/Debug`.
- Most examples are educational implementations meant for practice and demonstration.
