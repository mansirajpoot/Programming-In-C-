/*
Q96: Reverse each word in a sentence without changing the word order.

Sample Test Cases:
Input 1:
I love coding
Output 1:
I evol gnidoc
*/

#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1000];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    s[strcspn(s, "\r\n")] = '\0';
    int i = 0;
    while (s[i] != '\0') {
        while (s[i] == ' ') i++;
        int start = i;
        while (s[i] != '\0' && s[i] != ' ') i++;
        int end = i - 1;
        while (start < end) {
            char t = s[start];
            s[start] = s[end];
            s[end] = t;
            start++;
            end--;
        }
    }
    printf("%s\n", s);
    return 0;
}
