# C Programming – Mock Exam (practice)

**Time:** 60 minutes  **Total:** 10 points  **Question:** 1, split into parts a–d that build on each other

This mock exam works exactly like the final exam: same folders, same build commands, same grading. Use it to practise the workflow.

## Rules and how to work

```
~/exam/
  EXAM.md          this file
  q1/  q1.h  main.c  q1.c  samples/a.in a.out ... d.in d.out
```

- **Write your code only in `q1.c`.** Only this file is graded. `main.c` and `q1.h` are replaced by the original versions at grading.
- Do **not** write a `main()` function in `q1.c`. The given `main.c` reads the command, calls your functions and prints all results. The print function `matrix_print` is already written for you; you may call it while debugging.
- Every function already exists as a stub, so the program compiles from the start. **If `q1.c` does not compile, you score 0.** Compile often. Warnings do not cost points.
- Do the parts in order. Every part needs `matrix_read` from part a.
- Build, run and check:

  ```
  cd ~/exam/q1
  gcc -Wall -g main.c q1.c -o q1
  ./q1 < samples/b.in
  ./q1 < samples/b.in | diff - samples/b.out      (no output from diff = identical)
  ```

- Your output must match exactly, except that spaces at the end of a line and blank lines at the end are ignored.
- Each part is graded with 4 hidden tests. Some are large (1000 × 1000); each test must finish within **1 second** and use at most 256 MB.
- Free all the memory you allocate. You may use the standard C library and the manual pages (`man memmove`, `man realloc`, ...).
- Submit with `exam-submit` (you can submit several times; the last submission counts).

| Part | Task | Points |
| --- | --- | --- |
| a | Read the matrix, find the smallest and largest value | 3.0 (4 tests × 0.75) |
| b | Rotate | 3.0 (4 tests × 0.75) |
| c | Sub-matrix | 2.0 (4 tests × 0.5) |
| d | Remove a row and a column in place | 2.0 (4 tests × 0.5) |

---

## Matrix toolkit (10 points)

```c
typedef struct {
    int rows, cols;
    int **a;            /* a[i] is a malloc'd row of cols ints */
} Matrix;
```

`a` is an array of `rows` pointers allocated with `malloc`; each `a[i]` is an array of `cols` ints allocated with `malloc` (or `calloc`).

**Input.** The first line is a command: `STATS`, `ROTATE k`, `SUB r1 c1 r2 c2` or `REMOVE r c`. Then the matrix: a line `R C` (1 ≤ R, C ≤ 1000) followed by R lines of C integers between -100 and 100. Rows and columns are numbered from 0.

**Printing** is done by the given `matrix_print`: a line `Matrix RxC`, then the rows, each value right-aligned to the width of the widest value.

### a. Read, smallest and largest (3.0 points)

Write `matrix_new` (allocate a rows × cols matrix filled with 0), `matrix_read` (read the size, allocate with `matrix_new`, read the values; return `NULL` if the input is not a valid matrix), `matrix_free` (free every row, then the array of row pointers, then the struct) and `matrix_minmax`.

`matrix_minmax` stores the position (row, column) of the smallest value in `*min_r`, `*min_c` and of the largest value in `*max_r`, `*max_c`. If a value appears several times, take the first one when reading row by row (row 0 left to right, then row 1, ...). For `STATS` the driver prints the matrix, then the two results.

Input (`samples/a.in`):

```
STATS
3 4
1 -20 3 4
5 6 -70 8
9 10 11 12
```

Output (`samples/a.out`):

```
Matrix 3x4
  1 -20   3   4
  5   6 -70   8
  9  10  11  12
Min -70 at (1,2)
Max 12 at (2,3)
```

### b. Rotate (3.0 points)

`matrix_rotate` returns a **new** matrix: `m` turned 90° clockwise `k` times (0 ≤ k ≤ 2,000,000,000). The original is not changed. Turning once makes an R × C matrix C × R: the first column, read from bottom to top, becomes the first row. Turning 4 times gives the original back, so do not really turn k times.

Input:

```
ROTATE 1
3 4
1 -20 3 4
5 6 -70 8
9 10 11 12
```

Output:

```
Matrix 4x3
  9   5   1
 10   6 -20
 11 -70   3
 12   8   4
```

### c. Sub-matrix (2.0 points)

`matrix_sub` returns a **new** matrix holding a copy of rows `r1..r2` and columns `c1..c2` (both ends included). If the range is not valid (a negative index, `r2 ≥ rows`, `c2 ≥ cols`, `r1 > r2` or `c1 > c2`), return `NULL`; the driver then prints `Invalid range`. Hint: `memcpy` can copy the part of each row at once.

Input:

```
SUB 0 1 1 3
3 4
1 -20 3 4
5 6 -70 8
9 10 11 12
```

Output:

```
Matrix 2x3
-20   3   4
  6 -70   8
```

### d. Remove a row and a column (2.0 points, challenging)

`matrix_remove` removes row `r` and column `c` from `m` **in place**: the same `Matrix` struct is changed, so an R × C matrix becomes (R−1) × (C−1). Return 1. Return 0 and change nothing if `r` or `c` is outside the matrix, or if the matrix has only one row or one column; the driver then prints `Cannot remove`.

Do it without building a new matrix:

1. free row `r`, move the later row pointers one place up (`memmove`), and shrink the array of row pointers with `realloc`;
2. in every remaining row, move the values after column `c` one place left (`memmove`) and shrink the row with `realloc`;
3. update `rows` and `cols`.

Input:

```
REMOVE 1 2
3 4
1 -20 3 4
5 6 -70 8
9 10 11 12
```

Output:

```
Matrix 2x3
  1 -20   4
  9  10  12
```
