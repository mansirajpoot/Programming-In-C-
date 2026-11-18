/*
Q147: Store employee data in a binary file using fwrite() and read using fread().

Sample Test Cases:
Input 1:
Employee details entered and stored in file.
Output 1:
Displays employee data read from file.
*/

#include <stdio.h>

struct Employee {
    char name[100];
    int id;
    float salary;
};

int main(void) {
    struct Employee emp_out, emp_in;
    if (scanf("%99s %d %f", emp_out.name, &emp_out.id, &emp_out.salary) != 3) return 1;

    FILE *fp = fopen("employee.dat", "wb");
    if (fp == NULL) return 1;
    fwrite(&emp_out, sizeof(struct Employee), 1, fp);
    fclose(fp);

    fp = fopen("employee.dat", "rb");
    if (fp == NULL) return 1;
    if (fread(&emp_in, sizeof(struct Employee), 1, fp) != 1) {
        fclose(fp);
        return 1;
    }
    fclose(fp);

    printf("Name: %s | ID: %d | Salary: %g\n", emp_in.name, emp_in.id, emp_in.salary);
    return 0;
}
