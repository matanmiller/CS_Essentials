# CS Essentials

A personal reference project for revisiting the core data structures and algorithms covered in a CS B.Sc. degree. The goal is to build clean, well-documented C++ implementations from scratch — as a study aid, an interview-prep refresher, and a portfolio piece showing fundamentals.

> **⚠️ Work in progress:** both the codebase and `CS_Essentials_Textbook.pdf` are actively being written. The "Planned coverage" section below is a checklist of what's intended to exist by the time this project is done — not what exists today. **This note (and the checklist framing) will be deleted once the implementations and textbook are complete.**

## Why this exists

Coursework and interview prep both lean on the same handful of building blocks (arrays, linked lists, trees, hashing, sorting, graph traversal...). This repo collects them in one place, implemented from first principles rather than pulled from the standard library, so the mechanics stay sharp.

## Repository structure

```
CS_Essentials/
├── Data_Structures/            # C++ implementations of core data structures
│   ├── Node.cpp                 # Generic linked node (key/value + next pointer)
│   └── main.cpp                 # Scratch file for trying things out and quick tests
├── Guides/
│   └── LLM_Guide.pdf            # Notes on using LLMs as a study aid
├── CS_Essentials_Textbook.pdf   # Written textbook/notes companion to the code (WIP)
└── README.md
```

## Current status

- ✅ `Node.cpp` — basic node class with a key, value, and `next` pointer.
- ✅ `main.cpp` — has a bitwise `reverse_num` helper (reverses the bits of a 32-bit unsigned int) plus quick manual tests for whatever's being built.
- 🚧 Everything else in the plan below is not yet implemented.

## The plan: core CS data structures & algorithms

This is the target curriculum — the set of classics that come up repeatedly across a CS degree and technical interviews. Each item should eventually get its own implementation file (plus a corresponding chapter in the textbook).

### Data structures

- **Arrays**
  - Static array fundamentals
  - Dynamic array / resizable array (à la `std::vector`)
- **Linked lists**
  - Singly linked list
  - Doubly linked list
  - Circular linked list
- **Stacks & queues**
  - Stack (array-based and linked-list-based)
  - Queue, circular queue, deque
- **Trees**
  - Binary tree
  - Binary search tree (BST)
  - Balanced trees: AVL tree, Red-Black tree
  - B-Tree (disk-oriented indexing structure)
  - Trie (prefix tree)
- **Heaps**
  - Binary heap (min/max)
  - Priority queue built on a heap
- **Hash-based structures**
  - Hash table / hash map with collision handling (chaining and open addressing)
  - Hash set
- **Graphs**
  - Adjacency list & adjacency matrix representations
  - Directed / undirected / weighted variants
- **Disjoint sets**
  - Union-Find (with union by rank/size + path compression)

### Algorithms

- **Sorting**
  - Bubble sort, selection sort, insertion sort
  - Merge sort, quick sort, heap sort
  - Counting sort, radix sort
- **Searching**
  - Linear search
  - Binary search
  - BST search / insert / delete
- **Recursion & backtracking**
  - Classic recursion drills (factorial, Fibonacci, Hanoi)
  - Backtracking (N-Queens, permutations/combinations, subset sum)
- **Dynamic programming**
  - Memoization vs. tabulation
  - Classic problems: knapsack, longest common subsequence, edit distance, coin change
- **Greedy algorithms**
  - Activity selection, interval scheduling
  - Huffman coding
- **Graph algorithms**
  - Traversal: BFS, DFS
  - Shortest paths: Dijkstra, Bellman-Ford, Floyd-Warshall
  - Minimum spanning tree: Kruskal, Prim
  - Topological sort
  - Cycle detection
- **Bit manipulation**
  - Bit tricks and masks (see `reverse_num` in `main.cpp` for a first example)
- **String algorithms**
  - Basic pattern matching, KMP
- **Complexity analysis**
  - Big-O/Θ/Ω reasoning, covered primarily in the textbook rather than in code

## Building & running

Each file is written to be compiled independently while it's being developed. Using `clang++` (the included [tasks.json](.vscode/tasks.json) mirrors this for VS Code's C/C++ build task):

```bash
clang++ -std=c++17 -g Data_Structures/main.cpp -o Data_Structures/main
./Data_Structures/main
```

Swap `main.cpp` for whichever file you want to build/test directly.

## Notes

- `CS_Essentials_Textbook.pdf` and `Guides/LLM_Guide.pdf` hold supplementary written notes/reference material alongside the code, and are being developed in parallel with the implementations.
- Implementations favor clarity over micro-optimization — the intent is to demonstrate understanding of how each structure/algorithm works internally, not to outperform `<algorithm>`/`<vector>`/etc.
