/*
Q34: Write a program to check if a number is prime.

Sample Test Cases:
Input 1:
7
Output 1:
Prime

Input 2:
10
Output 2:
Not prime
*/

#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 1;
    int is_prime = (n >= 2);
    for (int i = 2; i * i <= n && is_prime; i++) {
        if (n % i == 0) is_prime = 0;
    }
    printf("%s\n", is_prime ? "Prime" : "Not prime");
    return 0;
}
