/*
Q3: Write a program to calculate the area and perimeter of a rectangle given its length and breadth.

Sample Test Cases:
Input 1:
5 10
Output 1:
Area=50, Perimeter=30

Input 2:
3 7
Output 2:
Area=21, Perimeter=20
*/

#include <stdio.h>

int main(void) {
    double length, breadth;
    if (scanf("%lf %lf", &length, &breadth) != 2) return 1;
    double area = length * breadth;
    double perimeter = 2.0 * (length + breadth);
    printf("Area=%g, Perimeter=%g\n", area, perimeter);
    return 0;
}
