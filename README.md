Push_Swap
🧠 Overview

Push_Swap is an algorithmic project from 42 School.
The goal is to sort a stack of integers using a very limited set of operations, while producing the smallest possible number of moves.

The project focuses on:

Algorithmic thinking

Optimization

Time and space complexity

Clean and robust C code

👉 Implementation note:
This project is implemented using integer arrays, not linked lists.

📋 Subject Summary

You are given a stack A filled with integers.
You must sort it in ascending order using:

A second stack B

A restricted set of operations

The program must output the list of operations needed to sort the stack.

🔧 Allowed Operations
Operation	Description
sa	Swap the first two elements of stack A
sb	Swap the first two elements of stack B
ss	sa and sb at the same time
pa	Push the top element from B to A
pb	Push the top element from A to B
ra	Rotate stack A (first element becomes last)
rb	Rotate stack B
rr	ra and rb at the same time
rra	Reverse rotate stack A
rrb	Reverse rotate stack B
rrr	rra and rrb at the same time
🧩 Algorithm Strategy

The sorting strategy depends on the number of elements:

Small stacks

2–3 numbers: direct hardcoded logic

4–5 numbers: push smallest values to B, sort A, then push back

Large stacks

Chunk-based strategy

Push elements to stack B by ranges

Reinsert elements in optimal order

Use rotations efficiently to minimize operations

All stacks are stored as arrays of integers, allowing:

Faster index-based access

Lower memory overhead

Predictable performance

🚀 Usage
Compilation
make

Run
./push_swap 3 2 1

Example output
sa
rra

❌ Error Handling

The program exits with Error if:

Arguments are not valid integers

There are duplicates

Values exceed INT_MIN / INT_MAX

No arguments are provided
