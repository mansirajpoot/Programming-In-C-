/*
Q86: Check if a string is a palindrome.

Sample Test Cases:
Input 1:
madam
Output 1:
Palindrome

Input 2:
hello
Output 2:
Not palindrome
*/

#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1000];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    size_t len = strcspn(s, "\r\n");
    s[len] = '\0';
    int ok = 1;
    for (size_t i = 0; i < len / 2; i++) {
        if (s[i] != s[len - 1 - i]) {
            ok = 0;
            break;
        }
    }
    printf("%s\n", ok ? "Palindrome" : "Not palindrome");
    return 0;
}
