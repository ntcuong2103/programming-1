/* q1.h - Mock exam: matrix toolkit. DO NOT EDIT: this file is replaced by the original at grading. */
#ifndef Q1_H
#define Q1_H
#include <stdio.h>

typedef struct {
    int rows, cols;
    int **a;            /* a[i] is a malloc'd row of cols ints */
} Matrix;

/* a */
Matrix *matrix_new(int rows, int cols);       /* all values 0 */
Matrix *matrix_read(FILE *in);                /* reads "R C" then R*C ints; NULL on bad input */
void    matrix_free(Matrix *m);
void    matrix_minmax(const Matrix *m, int *min_r, int *min_c, int *max_r, int *max_c);
                                              /* position of the smallest and largest value;
                                                 ties: the first one row by row */

/* given (already written in main.c): print a matrix; you may call it while debugging */
void    matrix_print(const Matrix *m);

/* b */
Matrix *matrix_rotate(const Matrix *m, int k); /* new matrix: m turned 90 degrees clockwise k times */

/* c */
Matrix *matrix_sub(const Matrix *m, int r1, int c1, int r2, int c2);
                                              /* new copy of rows r1..r2, cols c1..c2; NULL if invalid */

/* d */
int     matrix_remove(Matrix *m, int r, int c); /* remove row r and column c IN PLACE;
                                                   0 if impossible (see MOCK.md), else 1 */
#endif
