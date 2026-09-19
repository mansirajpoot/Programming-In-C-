/*
Q73: Find the sum of each row of a matrix and store it in an array.

Sample Test Cases:
Input 1:
2 3
1 2 3
4 5 6
Output 1:
6 15
*/

#include <stdio.h>

int main(void) {
    int r, c;
    if (scanf("%d %d", &r, &c) != 2) return 1;
    int mat[100][100], row_sum[100] = {0};
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            if (scanf("%d", &mat[i][j]) != 1) return 1;
            row_sum[i] += mat[i][j];
        }
    }
    for (int i = 0; i < r; i++) {
        if (i > 0) printf(" ");
        printf("%d", row_sum[i]);
    }
    printf("\n");
    return 0;
}
