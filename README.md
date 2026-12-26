# Data Structures Lab Programs (C)

Six C programs studied for the Data Structures lab examination (1BCSL306),
Part A and Part B. The code is copied from the PDF *Data Structures Lab – Six
Selected C Programs*, one program per file, with one documented correction (see
below).

## Programs

| File | PDF program | Description | Concepts |
|------|-------------|-------------|----------|
| `p4.c` | Part A – 4 | Patient records: create, display and count, and insert or delete at either end. | Singly linked list (SLL), dynamic memory allocation |
| `p5.c` | Part A – 5 | Builds a binary search tree, prints its traversals and searches for a key. | Binary search tree (BST), recursion, inorder, preorder, postorder |
| `p6.c` | Part A – 6 | Prints the cities reachable from a starting city. | Graph, adjacency matrix, DFS (recursion), BFS (array queue) |
| `p10.c` | Part B – 4 | Converts an infix expression to postfix. | Stack, operator precedence and associativity |
| `p11.c` | Part B – 5 | Music playlist: insert and delete at either end, display and count, and traverse forward and backward. | Doubly linked list (DLL), dynamic memory allocation |
| `p12.c` | Part B – 6 | Stores employee IDs in a hash table of size 10. An empty slot is shown as `-1`. | Hashing (`id % SIZE`), linear probing |

## Compile and run

```
gcc program_name.c -o program_name
./program_name
```

For example:

```
gcc p4.c -o p4
./p4
```

On Windows PowerShell, run `.\p4.exe`.

## Sample inputs

| Program | Input | Result |
|---------|-------|--------|
| `p4` | Create 3 patients: `1 Asha`, `2 Ravi`, `3 Neha`, then display | Neha, Ravi, Asha (each is inserted at the front), total 3 |
| `p5` | 7 elements: `50 30 70 20 40 60 80` | Inorder: `20 30 40 50 60 70 80`, preorder: `50 30 20 40 70 60 80`, postorder: `20 40 30 60 80 70 50` |
| `p6` | 5 cities, rows `0 1 1 0 0`, `1 0 0 1 0`, `1 0 0 0 1`, `0 1 0 0 1`, `0 0 1 1 0`, start `0` | DFS: `0 1 3 4 2`, BFS: `0 1 2 3 4` |
| `p10` | `a+b*(c^d-e)^(f+g*h)-i` | `abcd^e-fgh*+^*+i-` |
| `p11` | 3 songs `A`, `B`, `C`, then choices `6`, `7`, `8` | Forward: `A B C`, backward: `C B A`, then exit |
| `p12` | 6 employees: `19 29 39 25 35 12` | Index 0: 29, 1: 39, 2: 12, 5: 25, 6: 35, 9: 19 |

## Correction made

The PDF has a double backslash where C needs a single one. `\\n`, `\\t` and
`\\0` were changed to `\n`, `\t` and `\0` in all six files:

| File | Lines changed | Effect of the original text |
|------|---------------|-----------------------------|
| `p4.c` | 4 | Prints `\n` instead of a new line |
| `p5.c` | 8 | Prints `\n` instead of a new line |
| `p6.c` | 3 | Prints `\n` instead of a new line |
| `p10.c` | 2 | `'\\0'` never matches the end of the string, so the program crashes |
| `p11.c` | 12 | Prints `\n`, and `%[^\\n]` stops reading a song name at the letter `n` |
| `p12.c` | 2 | Prints `\n` and `\t` instead of a new line and a tab |

Nothing else was changed. The Git commit before this correction has the code
exactly as it appears in the PDF. All six programs compile with
`gcc -std=c11 -Wall -Wextra -pedantic` without errors or warnings.

## Limits in the original code

These were left unchanged:

- **`p4`:** a patient name must be one word of at most 29 characters.
- **`p5`:** duplicate values are ignored.
- **`p6`:** at most 10 cities.
- **`p10`:** the expression must be valid, with single-character operands and no
  spaces.
- **`p11`:** a song name can have at most 49 characters.
- **`p12`:** at most 10 employees. Entering more makes the program loop forever,
  because there is no table-full check.
