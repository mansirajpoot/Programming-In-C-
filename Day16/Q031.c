/*
Q31: Write a program to take a number as input and print its equivalent binary representation.

Sample Test Cases:
Input 1:
10
Output 1:
1010

Input 2:
7
Output 2:
111
*/

#include <stdio.h>

static void print_binary(unsigned int n) {
    if (n > 1) {
        print_binary(n / 2);
    }
    putchar('0' + (int)(n % 2));
}

int main(void) {
    unsigned int n;
    if (scanf("%u", &n) != 1) return 1;
    print_binary(n);
    putchar('\n');
    return 0;
}
