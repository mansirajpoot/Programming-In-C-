/*
Q63: Merge two arrays.

Sample Test Cases:
Input 1:
3
1 2 3
2
4 5
Output 1:
1 2 3 4 5
*/

#include <stdio.h>

int main(void) {
    int n1, n2;
    int a[1000], b[1000], merged[2000];
    if (scanf("%d", &n1) != 1 || n1 < 0) return 1;
    for (int i = 0; i < n1; i++) {
        if (scanf("%d", &a[i]) != 1) return 1;
        merged[i] = a[i];
    }
    if (scanf("%d", &n2) != 1 || n2 < 0) return 1;
    for (int i = 0; i < n2; i++) {
        if (scanf("%d", &b[i]) != 1) return 1;
        merged[n1 + i] = b[i];
    }
    for (int i = 0; i < n1 + n2; i++) {
        if (i > 0) printf(" ");
        printf("%d", merged[i]);
    }
    printf("\n");
    return 0;
}
