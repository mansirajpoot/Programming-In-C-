/*
Q143: Find and print the student with the highest marks.

Sample Test Cases:
Input 1:
3 students: Ravi 101 95, Sita 102 85, Aman 103 88
Output 1:
Topper: Ravi (Marks: 95)
*/

#include <stdio.h>

struct Student {
    char name[100];
    int roll_no;
    float marks;
};

int main(void) {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 1;
    struct Student s[100];
    for (int i = 0; i < n; i++) {
        if (scanf("%99s %d %f", s[i].name, &s[i].roll_no, &s[i].marks) != 3) return 1;
    }
    int best = 0;
    for (int i = 1; i < n; i++) {
        if (s[i].marks > s[best].marks) best = i;
    }
    printf("Topper: %s (Marks: %g)\n", s[best].name, s[best].marks);
    return 0;
}
