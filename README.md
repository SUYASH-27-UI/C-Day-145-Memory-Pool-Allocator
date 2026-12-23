# C-Day-145-Memory-Pool-Allocator
# C Day 145 – Memory Pool Allocator

## Description
A C program that simulates a fixed-size memory pool with block allocation and release operations.

## Features
- Creates a pool containing 10 blocks.
- Allocates free memory blocks.
- Releases previously allocated blocks.
- Reuses released blocks.
- Displays memory pool status.
- Detects full pool and invalid block requests.

## Technologies
- C
- Structures
- Arrays
- Memory Management Concepts

## Compile
```bash
gcc memory_pool.c -o memory_pool
```

## Run
```bash
memory_pool.exe
```

## Learning Outcomes
Practiced memory allocation strategies, resource reuse, structures, and memory pool management.

## Note
This is a memory-management simulation using a fixed array, not a replacement for the operating system allocator.
