/*
Q137: Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.

Sample Test Cases:
Input 1:
GUEST
Output 1:
Welcome Guest!
*/

#include <stdio.h>
#include <string.h>

enum Role { ADMIN, USER, GUEST };

int main(void) {
    char r[32];
    if (scanf("%31s", r) != 1) return 1;
    enum Role role;
    if (strcmp(r, "ADMIN") == 0) role = ADMIN;
    else if (strcmp(r, "USER") == 0) role = USER;
    else if (strcmp(r, "GUEST") == 0) role = GUEST;
    else {
        printf("Invalid role\n");
        return 1;
    }
    switch (role) {
        case ADMIN: printf("Welcome Admin!\n"); break;
        case USER: printf("Welcome User!\n"); break;
        case GUEST: printf("Welcome Guest!\n"); break;
    }
    return 0;
}
