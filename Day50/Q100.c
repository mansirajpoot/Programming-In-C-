/*
Q100: Print all sub-strings of a string.

Sample Test Cases:
Input 1:
abc
Output 1:
a,ab,abc,b,bc,c
*/

#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1000];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    size_t n = strcspn(s, "\r\n");
    s[n] = '\0';
    int first = 1;
    for (size_t i = 0; i < n; i++) {
        for (size_t j = i; j < n; j++) {
            if (!first) putchar(',');
            for (size_t k = i; k <= j; k++) {
                putchar(s[k]);
            }
            first = 0;
        }
    }
    putchar('\n');
    return 0;
}
