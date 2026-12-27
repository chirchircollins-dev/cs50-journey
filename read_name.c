// Reads a one-word name with scanf and greets the user.
#include <stdio.h>

int main(void)
{
    char name[10];

    printf("Name: ");

    // No &: the array name already hands over the first box's address.
    scanf("%s", name);

    printf("Hi %s\n", name);

    return 0;
}