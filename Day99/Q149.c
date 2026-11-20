/*
Q149: Use malloc() to allocate structure memory dynamically and print details.

Sample Test Cases:
Input 1:
Student allocated dynamically with details: Tina 105 88
Output 1:
Name: Tina | Roll: 105 | Marks: 88
*/

#include <stdio.h>
#include <stdlib.h>

struct Student {
    char name[100];
    int roll_no;
    float marks;
};

int main(void) {
    struct Student *s = (struct Student *)malloc(sizeof(struct Student));
    if (s == NULL) return 1;
    if (scanf("%99s %d %f", s->name, &s->roll_no, &s->marks) != 3) {
        free(s);
        return 1;
    }
    printf("Name: %s | Roll: %d | Marks: %g\n", s->name, s->roll_no, s->marks);
    free(s);
    return 0;
}
