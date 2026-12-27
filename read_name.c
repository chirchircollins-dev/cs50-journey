// Reads a one-word name with scanf and greets the user.
#include <stdio.h>

int main(void)
{
    char name[10];

    printf("Name: ");

    // No &: the array name already hands over the first box's address.
    // %9s stores at most 9 chars, leaving a box for '\0'.
    scanf("%9s", name);

    printf("Hi %s\n", name);

    return 0;
}