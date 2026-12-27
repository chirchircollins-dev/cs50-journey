// Gets a string's length with strlen from string.h.
#include <stdio.h>
#include <string.h>

int main(void)
{
    char city[10] = "Nairobi";

    // strlen counts the chars before '\0', not the array's size (10).
    int n = strlen(city);

    printf("%d\n", n);

    return 0;
}