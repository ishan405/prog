# Data Structures Lab Programs (C)

C programs studied for the VTU Data Structures lab examination. The code is
copied exactly from the PDF *VTU Data Structures – Studied C Programs*, one
program per file. File numbers are the program numbers used in the PDF.

## Programs

| No. | File | Description | Concepts |
|-----|------|-------------|----------|
| 6 | `program_06_city_connectivity.c` | Reads an adjacency matrix of cities and prints the cities reachable from a starting city, first by DFS and then by BFS. | Graph, adjacency matrix, DFS (recursion), BFS (array queue) |
| 11 | `program_11_music_playlist.c` | Menu-driven music playlist: insert and delete songs at either end, display and count them, and traverse forward and backward. | Doubly linked list (DLL), dynamic memory allocation |
| 12 | `program_12_employee_hashing.c` | Stores employee IDs in a hash table of size 10 and prints the table. An empty slot is shown as `-1`. | Hashing (`id % SIZE`), collision handling by linear probing |

The PDF contains only these three programs.

## Compile and run

```
gcc program_name.c -o program_name
./program_name
```

For example:

```
gcc program_06_city_connectivity.c -o program_06_city_connectivity
./program_06_city_connectivity
```

On Windows PowerShell, run `.\program_06_city_connectivity.exe`.

## Sample inputs

| Program | Input | Result |
|---------|-------|--------|
| 6 | 5 cities, rows `0 1 1 0 0`, `1 0 0 1 0`, `1 0 0 0 1`, `0 1 0 0 1`, `0 0 1 1 0`, start `0` | DFS: `0 1 3 4 2`, BFS: `0 1 2 3 4` |
| 11 | 3 songs `A`, `B`, `C`, then choices `6`, `7`, `8` | Forward: `A B C`, backward: `C B A`, then exit |
| 12 | 6 employees: `19 29 39 25 35 12` | Index 0: 29, 1: 39, 2: 12, 5: 25, 6: 35, 9: 19 |

## Corrections and known issues

**Corrections made: none.** All three programs compile with
`gcc -std=c11 -Wall -Wextra -pedantic` without errors or warnings.

These points come from the original code and were left unchanged:

- **`\\n` and `\\t` in `printf`:** the PDF has a double backslash in these
  strings, in all three programs. They compile, but print the characters `\n`
  and `\t` instead of a new line and a tab. For normal output, use a single
  backslash (`\n`, `\t`).
- **Program 6:** the arrays allow at most 10 cities.
- **Program 11:** a song name can have at most 49 characters.
- **Program 12:** the table holds at most 10 employees. Entering more makes the
  program loop forever, because there is no table-full check.
