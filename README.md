# ADS Lab Cycle Programs

C programs corresponding to the 16 entries in the ADS lab record. Program 1 documents the GCC, GDB, and gprof exercises; Programs 2–16 are C source files in `programs/`.

## Contents

| Record entry | File | Topic |
|---|---|---|
| 1 | `programs/01_gcc_gdb_gprof.md` | GCC options, GDB, gprof |
| 2 | `programs/02_array_operations.c` | Array operations |
| 3 | `programs/03_stack_operations.c` | Stack operations |
| 4 | `programs/04_queue_operations.c` | Queue operations |
| 5 | `programs/05_circular_queue_operations.c` | Circular queue operations |
| 6 | `programs/06_linked_list_operations.c` | Linked list operations |
| 7 | `programs/07_doubly_linked_list_operations.c` | Doubly linked list operations |
| 8 | `programs/08_circular_linked_list_operations.c` | Circular linked list operations |
| 9 | `programs/09_set_using_bit_string.c` | Set operations using bit strings |
| 10 | `programs/10_binary_search_tree.c` | Binary search tree |
| 11 | `programs/11_prim_algorithm.c` | Prim's algorithm |
| 12 | `programs/12_kruskal_algorithm.c` | Kruskal's algorithm |
| 13 | `programs/13_dijkstra_algorithm.c` | Dijkstra's algorithm |
| 14 | `programs/14_topological_sorting.c` | Topological sorting |
| 15 | `programs/15_depth_first_search.c` | Depth first search |
| 16 | `programs/16_breadth_first_search.c` | Breadth first search |

## Compile and run

Use GCC (C99 or newer):

```sh
gcc -std=c99 -Wall -Wextra programs/02_array_operations.c -o array_operations
./array_operations
```

Change the source and executable names to run another program. The source files are transcribed from the lab record, so review input assumptions and boundary cases before reusing them.
