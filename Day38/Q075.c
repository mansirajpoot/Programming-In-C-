/*
Q75: Add two matrices.

Sample Test Cases:
Input 1:
2 2
1 2
3 4
2 2
5 6
7 8
Output 1:
6 8
10 12
*/

#include <stdio.h>

int main(void) {
    int r1, c1, r2, c2;
    int a[100][100], b[100][100];
    if (scanf("%d %d", &r1, &c1) != 2) return 1;
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            if (scanf("%d", &a[i][j]) != 1) return 1;
        }
    }
    if (scanf("%d %d", &r2, &c2) != 2) return 1;
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            if (scanf("%d", &b[i][j]) != 1) return 1;
        }
    }
    if (r1 != r2 || c1 != c2) {
        printf("Matrix dimensions must match\n");
        return 1;
    }
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            if (j > 0) printf(" ");
            printf("%d", a[i][j] + b[i][j]);
        }
        printf("\n");
    }
    return 0;
}
