*This activity has been created as part of the 42 curriculum by basaad, dal-ali.*

# push_swap

> A high-performance stack sorting program built in C using adaptive algorithm selection and operation-optimized strategies.

---

# Overview

`push_swap` is an algorithmic sorting project from the 42 curriculum focused on:
- algorithmic complexity
- optimization
- stack manipulation
- operation cost reduction
- adaptive strategy design

The objective is to sort a list of integers using only two stacks and a restricted set of stack operations while generating the smallest possible sequence of instructions.

Unlike traditional sorting problems, the challenge is not only correctness, but minimizing the number of generated operations.

This project explores how different sorting strategies behave under constrained environments and how algorithm selection dramatically impacts performance.

---

# Project Objectives

The main goals of this project are:

- Understand algorithmic complexity in practice
- Compare multiple sorting strategies
- Optimize operation counts under constraints
- Implement stack-based sorting systems
- Design adaptive runtime algorithm selection
- Analyze partially sorted data using disorder metrics
- Improve low-level systems programming skills

---

# The Problem

The program receives a list of integers:

```bash
./push_swap 4 67 3 87 23
```

The goal is to sort stack `a` in ascending order using:
- two stacks (`a` and `b`)
- a limited instruction set
- the fewest possible operations

At startup:
- stack `a` contains all numbers
- stack `b` is empty

The program outputs only valid Push_swap instructions:

```bash
pb
ra
sa
pa
```

These operations are later interpreted by a checker program.

---

# Allowed Operations

## Swap Operations

| Operation | Description |
|---|---|
| `sa` | Swap first two elements of stack `a` |
| `sb` | Swap first two elements of stack `b` |
| `ss` | Execute `sa` and `sb` simultaneously |

---

## Push Operations

| Operation | Description |
|---|---|
| `pa` | Push top element from `b` to `a` |
| `pb` | Push top element from `a` to `b` |

---

## Rotation Operations

| Operation | Description |
|---|---|
| `ra` | Rotate stack `a` upward |
| `rb` | Rotate stack `b` upward |
| `rr` | Rotate both stacks upward |

---

## Reverse Rotation Operations

| Operation | Description |
|---|---|
| `rra` | Reverse rotate stack `a` |
| `rrb` | Reverse rotate stack `b` |
| `rrr` | Reverse rotate both stacks |

---

# Core Idea

The challenge of `push_swap` is fundamentally different from classical sorting.

Traditional sorting algorithms:
- can directly swap any elements
- access arrays randomly
- use unrestricted memory

`push_swap` instead operates under severe constraints:
- only stack access is allowed
- operations are limited
- every generated instruction matters

This transforms sorting into an optimization problem.

---

# Algorithmic Complexity

One of the primary objectives of this project is understanding complexity analysis.

The project evaluates complexity based on:
- generated Push_swap operations
- not theoretical array comparisons

Example:

| Algorithm | Complexity |
|---|---|
| Simple extraction | O(n²) |
| Chunk sorting | O(n√n) |
| Radix sort adaptation | O(n log n) |

The operation count directly affects grading performance.

---

# Stack Representation

The stacks are implemented using linked lists.

## Advantages

- efficient push/pop operations
- dynamic memory management
- constant-time insertions
- natural stack behavior

Example node:

```c
typedef struct s_stack
{
    int                 value;
    int                 index;
    struct s_stack      *next;
} t_stack;
```

The `index` field is heavily used for normalized sorting strategies such as Radix Sort.

---

# Parsing & Validation

Before sorting begins, the program validates:

- integer format
- duplicate values
- integer overflow
- invalid arguments
- empty input

Invalid input immediately returns:

```bash
Error
```

The parser also normalizes values by assigning indexes to simplify algorithmic processing.

Example:

```text
Original: 42 100 -5 7

Normalized:
2 3 0 1
```

Normalization allows efficient bitwise sorting.

---

# Disorder Metric

A major feature of this implementation is the disorder metric required by the subject.

The disorder value measures how far the input stack is from being sorted.

## Definition

Disorder ∈ [0, 1]

| Disorder Value | Meaning |
|---|---|
| `0.0` | Already sorted |
| `0.2` | Nearly sorted |
| `0.5` | Moderately disordered |
| `1.0` | Completely reversed |

The metric is calculated by counting inverted pairs.

Example:

```text
4 1 3 2
```

Inversions:
- 4 > 1
- 4 > 3
- 4 > 2
- 3 > 2

Higher inversion counts indicate higher disorder.

---

# Adaptive Strategy System

The project implements a runtime adaptive sorting system.

Instead of always using the same algorithm, the program:
1. analyzes the input
2. computes disorder
3. selects the most efficient strategy

This mimics real-world adaptive systems used in modern libraries and database engines.

---

# Implemented Strategies

## 1. Simple Strategy — O(n²)

Used for:
- small datasets
- nearly sorted inputs

### Technique

The implementation uses:
- insertion-style sorting
- minimum extraction logic
- localized corrections

### Why It Works

For small datasets, the overhead of complex algorithms is unnecessary.

A simple algorithm often produces fewer total operations.

---

## 2. Medium Strategy — O(n√n)

Used for:
- medium-sized inputs
- partially disordered stacks

### Chunk-Based Sorting

The stack is divided into √n chunks.

Example:

```text
100 numbers
→ 10 chunks
→ each chunk handles a value range
```

The algorithm:
1. pushes chunk ranges to stack `b`
2. reorders strategically
3. reconstructs sorted order

### Advantages

- reduces unnecessary rotations
- balances push/rotate costs
- significantly improves scalability

---

## 3. Complex Strategy — O(n log n)

Used for:
- large datasets
- highly disordered inputs

### Radix Sort Adaptation

The implementation uses binary Radix Sort adapted for stacks.

Instead of comparing values directly:
- numbers are normalized into indexes
- sorting occurs bit-by-bit

Example:

```text
Index: 5
Binary: 101
```

For each bit:
- `0` → push to stack `b`
- `1` → rotate stack `a`

Then elements are restored.

### Why Radix Sort?

Radix Sort is highly efficient in Push_swap because:
- operations are predictable
- stack operations map naturally to bitwise partitioning
- complexity scales well for large inputs

---

# Execution Flow

## Program Pipeline

```text
Input
↓
Parsing & Validation
↓
Index Assignment
↓
Disorder Calculation
↓
Strategy Selection
↓
Operation Generation
↓
Sorted Stack
```

---

# Benchmark System

The project includes a benchmark mode for performance analysis.

Example:

```bash
./push_swap --bench 4 67 3 87 23
```

Benchmark mode prints:
- disorder percentage
- selected strategy
- total operations
- operation statistics

This allows direct comparison between algorithms.

---

# Performance Goals

## 100 Numbers

| Operations | Evaluation |
|---|---|
| < 2000 | Pass |
| < 1500 | Good |
| < 700 | Excellent |

---

## 500 Numbers

| Operations | Evaluation |
|---|---|
| < 12000 | Pass |
| < 8000 | Good |
| < 5500 | Excellent |

---

# Project Structure

```bash
push_swap/
├── Makefile
├── push_swap.h
├── main.c
│
├── parsing/
├── operations/
├── strategies/
├── benchmark/
├── utils/
└── libft/
```

---

# Compilation

## Build

```bash
make
```

---

## Clean Objects

```bash
make clean
```

---

## Full Clean

```bash
make fclean
```

---

## Rebuild

```bash
make re
```

---

# Usage

## Standard Execution

```bash
./push_swap 2 1 3 6 5 8
```

---

## Force Specific Strategy

```bash
./push_swap --simple 5 4 3 2 1

./push_swap --medium 5 4 3 2 1

./push_swap --complex 5 4 3 2 1
```

---

# Error Handling

The program safely handles:
- duplicate values
- invalid integers
- integer overflow
- invalid flags
- memory allocation failures

All errors print:

```bash
Error
```

to `stderr`.

---

# Memory Management

The project follows strict memory safety rules:
- no leaks
- no invalid frees
- no dangling pointers

All allocated structures are properly cleaned before exit.

---

# Technical Concepts Learned

This project significantly improved understanding of:

- algorithmic optimization
- Big-O complexity
- adaptive systems
- stack-based sorting
- linked list manipulation
- runtime decision systems
- bitwise algorithms
- low-level operation cost analysis
- performance benchmarking

---

# Contributors

| Contributor | Main Contributions |
|---|---|
| `basaad` | Medium & complex strategies, adaptive system, benchmarking |
| `dal-ali` | Parsing system, stack operations, simple strategy |

Both contributors fully understand all implemented algorithms and can explain every component of the project.

---

# Resources

- 42 Push_swap Subject
- Radix Sort documentation
- Algorithm complexity references
- Linked list implementation references
- Push_swap visualizers and benchmarking tools

---

# AI Usage

AI tools were used as learning support for:
- discussing algorithmic complexity
- reviewing design decisions
- refining documentation
- validating architectural ideas

All implementation logic, debugging, optimization, and testing were completed manually and fully understood by both contributors.

---

# What I Learned

`push_swap` was one of the most important algorithmic projects in the 42 curriculum.

It transformed sorting from a simple programming exercise into a real optimization problem where:
- operation count matters
- complexity matters
- architecture matters
- algorithm choice matters

The project provided practical experience with:
- adaptive algorithm selection
- constrained optimization
- performance analysis
- low-level systems programming
- scalable sorting strategies
