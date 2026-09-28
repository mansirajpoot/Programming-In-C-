/*
Q91: Remove all vowels from a string.

Sample Test Cases:
Input 1:
education
Output 1:
dctn
*/

#include <stdio.h>
#include <ctype.h>

int main(void) {
    char s[1000], out[1000];
    if (!fgets(s, sizeof(s), stdin)) return 1;
    int k = 0;
    for (int i = 0; s[i] != '\0' && s[i] != '\n' && s[i] != '\r'; i++) {
        char c = (char)tolower((unsigned char)s[i]);
        if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u') {
            out[k++] = s[i];
        }
    }
    out[k] = '\0';
    printf("%s\n", out);
    return 0;
}
