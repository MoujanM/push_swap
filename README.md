*This project has been created as part of the 42 curriculum by mmirdama.*

# Push_swap

## Description

This is a project about complexity and efficiency of implemented sorting algorithms. The challenge is to sort data on a given stack with a limited set of operations, using the lowest possible number of actions. 

Given two stacks `a` and `b`, at the beginning of `push_swap` stack `a` contains a random number of unique negative and/or positive integers; while stack `b` is empty. The goal is to sort the numbers in stack `a` in ascending order.

The program takes a list of integers as input and outputs a series of stack operations that will sort the integers in ascending order.

### Available Operations

- **sa** (swap a): Swap the first 2 elements at the top of stack A
- **sb** (swap b): Swap the first 2 elements at the top of stack B
- **ss**: sa and sb at the same time
- **pa** (push a): Take the first element at the top of B and put it at the top of A
- **pb** (push b): Take the first element at the top of A and put it at the top of B
- **ra** (rotate a): Shift up all elements of stack A by 1
- **rb** (rotate b): Shift up all elements of stack B by 1
- **rr**: ra and rb at the same time
- **rra** (reverse rotate a): Shift down all elements of stack A by 1
- **rrb** (reverse rotate b): Shift down all elements of stack B by 1
- **rrr**: rra and rrb at the same time

### Sorting Strategy

The program implements multiple sorting algorithms depending on the stack size:
- **3 elements**: Optimized 3-element sort with maximum 2-3 operations
- **4 elements**: Push minimum to stack B, sort remaining 3, push back
- **5 elements**: Push two minimums to stack B, sort remaining 3, push back
- **Larger sets**: Radix sort algorithm using binary representation of indices

This strategy meets the 80% benchmark for the project, doing better with larger sets of numbers reflecting radix algorithm's strength. This program sorts **100 random numbers in under 1100 operations** and **500 random numbers in under 8500 operations.** 

### Project Structure

```
push_swap/
├── checks.c          # Input validation and error handling
├── main.c            # Main program and argument processing
├── push-ops.c        # Push operations (pa, pb)
├── push_swap.h       # Header file with function prototypes
├── revrotate-ops.c   # Reverse rotate operations (rra, rrb, rrr)
├── rotate-ops.c      # Rotate operations (ra, rb, rr)
├── sort.c            # Sorting algorithms (3, 4, 5, radix)
├── stack.c           # Stack initialization and management
├── swap-ops.c        # Swap operations (sa, sb, ss)
├── utils.c           # Utility functions
└── libft/            # Custom C library (required dependency)
```


## Instructions

### Compilation

```bash
make
```

This will compile the project and create the `push_swap` executable.

### Usage

```bash
./push_swap [list of integers]
```

To compare against the given checker program:

```bash
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker_linux $ARG
```

The checker will output:
- **OK** if the stack is correctly sorted
- **KO** if the stack is not sorted or an error occurred
- **Error** if invalid input is provided

### Error Handling

The program handles the following error cases:
- Non-numeric arguments
- Numbers outside the integer range (INT_MIN to INT_MAX)
- Duplicate numbers
- Invalid syntax (multiple signs, non-digit characters)

Errors are reported to stderr with the message "Error".

## Resources

- [Design and Analysis of Algorithms](https://www.brainkart.com/subject/Design-and-Analysis-of-Algorithms_131/)
- [MIT Introduction to Algorithms](https://www.youtube.com/watch?v=HtSuA80QTyo&list=PLUl4u3cNGP61Oq3tWYp6V_F-5jb5L2iHb)
- [Radix Sort - GeeksforGeeks](https://www.geeksforgeeks.org/radix-sort/)
- [Stack Data Structure - Wikipedia](https://en.wikipedia.org/wiki/Stack_(abstract_data_type))
- Various 42 student solutions on GitHub

### AI Usage

AI was used for the following tasks in this project:

**Debugging and Bug Identification**: 
   - Identified critical bugs in memory management (`ft_free()` and `free_stack()` functions)
   - Found a bug causing control flow issues in `sort_stack()` where `if` statements should have been `else if`. 
   - Identified issue in `append_node()` causing error in order of digits written into stack.

**Readme file**:
   - Generated first draft of this README.md file with project structure and usage instructions.

