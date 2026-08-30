/*
Q41: Write a program to swap the first and last digit of a number.

Sample Test Cases:
Input 1:
1234
Output 1:
4231

Input 2:
1001
Output 2:
1001
*/

#include <stdio.h>

int main(void) {
    long n;
    if (scanf("%ld", &n) != 1) return 1;
    if (n >= 0 && n < 10) {
        printf("%ld\n", n);
        return 0;
    }
    long neg = n < 0;
    if (neg) n = -n;
    long last = n % 10;
    long pow10 = 1;
    long temp = n;
    while (temp >= 10) {
        temp /= 10;
        pow10 *= 10;
    }
    long first = temp;
    long middle = (n % pow10) / 10;
    long result = last * pow10 + middle * 10 + first;
    if (neg) result = -result;
    printf("%ld\n", result);
    return 0;
}
