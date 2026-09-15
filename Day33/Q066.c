/*
Q66: Insert an element in a sorted array at the appropriate position.

Sample Test Cases:
Input 1:
5
1 2 4 5 6
3
Output 1:
1 2 3 4 5 6
*/

#include <stdio.h>

int main(void) {
    int n, val;
    if (scanf("%d", &n) != 1 || n < 0) return 1;
    int arr[1001];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) return 1;
    }
    if (scanf("%d", &val) != 1) return 1;
    int pos = n;
    while (pos > 0 && arr[pos - 1] > val) {
        arr[pos] = arr[pos - 1];
        pos--;
    }
    arr[pos] = val;
    for (int i = 0; i <= n; i++) {
        if (i > 0) printf(" ");
        printf("%d", arr[i]);
    }
    printf("\n");
    return 0;
}
