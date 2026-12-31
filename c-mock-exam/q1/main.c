/* main.c - mock exam driver. DO NOT EDIT: this file is replaced by the original at grading.
   Build:  gcc -Wall -g main.c q1.c -o q1
   Run:    ./q1 < samples/a.in          Check:  ./q1 < samples/a.in | diff - samples/a.out */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "q1.h"

/* ---- given: printing (do not change) ---- */
static int width(long long v)
{
    char buf[32];
    return snprintf(buf, sizeof buf, "%lld", v);
}

void matrix_print(const Matrix *m)
{
    int w = 1;
    for (int i = 0; i < m->rows; i++)
        for (int j = 0; j < m->cols; j++)
            if (width(m->a[i][j]) > w)
                w = width(m->a[i][j]);
    printf("Matrix %dx%d\n", m->rows, m->cols);
    for (int i = 0; i < m->rows; i++) {
        for (int j = 0; j < m->cols; j++)
            printf(j ? " %*d" : "%*d", w, m->a[i][j]);
        printf("\n");
    }
}

int main(void)
{
    char line[128], cmd[16] = "";
    int x[4] = {0, 0, 0, 0};
    if (!fgets(line, sizeof line, stdin) ||
        sscanf(line, "%15s %d %d %d %d", cmd, &x[0], &x[1], &x[2], &x[3]) < 1) {
        printf("Invalid input\n");
        return 0;
    }
    Matrix *m = matrix_read(stdin);
    if (!m) {
        printf("Invalid input\n");
        return 0;
    }

    if (strcmp(cmd, "STATS") == 0) {
        int r1 = -1, c1 = -1, r2 = -1, c2 = -1;
        matrix_print(m);
        matrix_minmax(m, &r1, &c1, &r2, &c2);
        if (r1 < 0 || r1 >= m->rows || c1 < 0 || c1 >= m->cols ||
            r2 < 0 || r2 >= m->rows || c2 < 0 || c2 >= m->cols) {
            printf("Invalid position\n");
        } else {
            printf("Min %d at (%d,%d)\n", m->a[r1][c1], r1, c1);
            printf("Max %d at (%d,%d)\n", m->a[r2][c2], r2, c2);
        }
    } else if (strcmp(cmd, "ROTATE") == 0) {
        Matrix *t = matrix_rotate(m, x[0]);
        if (t) {
            matrix_print(t);
            matrix_free(t);
        }
    } else if (strcmp(cmd, "SUB") == 0) {
        Matrix *s = matrix_sub(m, x[0], x[1], x[2], x[3]);
        if (s) {
            matrix_print(s);
            matrix_free(s);
        } else {
            printf("Invalid range\n");
        }
    } else if (strcmp(cmd, "REMOVE") == 0) {
        if (matrix_remove(m, x[0], x[1]))
            matrix_print(m);
        else
            printf("Cannot remove\n");
    } else {
        printf("Unknown command\n");
    }
    matrix_free(m);
    return 0;
}
