/*
Q94: Find the longest word in a sentence.

Sample Test Cases:
Input 1:
I love programming
Output 1:
programming
*/

#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1000];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    s[strcspn(s, "\r\n")] = '\0';

    int best_start = 0, best_len = 0;
    int i = 0;
    while (s[i] != '\0') {
        while (s[i] == ' ') i++;
        int start = i;
        while (s[i] != '\0' && s[i] != ' ') i++;
        int len = i - start;
        if (len > best_len) {
            best_len = len;
            best_start = start;
        }
    }
    for (int k = 0; k < best_len; k++) {
        putchar(s[best_start + k]);
    }
    putchar('\n');
    return 0;
}
