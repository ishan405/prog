# Data Structures Lab Programs (C)

C programs studied for the VTU Data Structures lab examination. The code is
copied from the PDF *VTU Data Structures – Studied C Programs*, one program per
file, with one documented correction (see below). File numbers are the program
numbers used in the PDF.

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

**One correction was made:** in `printf` strings, the PDF has a double backslash
(`\\n`, `\\t`), which prints the characters `\n` and `\t` instead of a new line
and a tab. These were changed to `\n` and `\t`:

| File | Lines changed |
|------|---------------|
| `program_06_city_connectivity.c` | 2 |
| `program_11_music_playlist.c` | 9 |
| `program_12_employee_hashing.c` | 2 |

Nothing else was changed. The first commit in the Git history has the code
exactly as it appears in the PDF.

All three programs compile with `gcc -std=c11 -Wall -Wextra -pedantic` without
errors or warnings.

These limits come from the original code and were left unchanged:

- **Program 6:** the arrays allow at most 10 cities.
- **Program 11:** a song name can have at most 49 characters.
- **Program 12:** the table holds at most 10 employees. Entering more makes the
  program loop forever, because there is no table-full check.
