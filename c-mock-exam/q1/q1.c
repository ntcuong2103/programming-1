/* q1.c - YOUR SOLUTION for the mock exam. Only this file is graded.
   Every function already exists as a stub so the program compiles.
   Replace the stubs part by part (a, b, c, d). Do not write main() here.
   matrix_print() is already written in main.c; you may call it while debugging. */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "q1.h"

/* ---------- a ---------- */
Matrix *matrix_new(int rows, int cols)
{
    (void)rows; (void)cols;
    return NULL;            /* TODO */
}

Matrix *matrix_read(FILE *in)
{
    (void)in;
    return NULL;            /* TODO */
}

void matrix_free(Matrix *m)
{
    (void)m;                /* TODO */
}

void matrix_minmax(const Matrix *m, int *min_r, int *min_c, int *max_r, int *max_c)
{
    (void)m; (void)min_r; (void)min_c; (void)max_r; (void)max_c;    /* TODO */
}

/* ---------- b ---------- */
Matrix *matrix_rotate(const Matrix *m, int k)
{
    (void)m; (void)k;
    return NULL;            /* TODO */
}

/* ---------- c ---------- */
Matrix *matrix_sub(const Matrix *m, int r1, int c1, int r2, int c2)
{
    (void)m; (void)r1; (void)c1; (void)r2; (void)c2;
    return NULL;            /* TODO */
}

/* ---------- d ---------- */
int matrix_remove(Matrix *m, int r, int c)
{
    (void)m; (void)r; (void)c;
    return 0;               /* TODO */
}
