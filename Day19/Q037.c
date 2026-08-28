/*
Q37: Write a program to find the LCM of two numbers.

Sample Test Cases:
Input 1:
4 5
Output 1:
20

Input 2:
7 3
Output 2:
21
*/

#include <stdio.h>

int main(void) {
    long a, b;
    if (scanf("%ld %ld", &a, &b) != 2) return 1;
    long x = a < 0 ? -a : a;
    long y = b < 0 ? -b : b;
    long ga = x, gb = y;
    while (gb != 0) {
        long t = ga % gb;
        ga = gb;
        gb = t;
    }
    long lcm = (ga == 0) ? 0 : (x / ga) * y;
    printf("%ld\n", lcm);
    return 0;
}
