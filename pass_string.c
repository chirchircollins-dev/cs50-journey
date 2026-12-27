// Counts a string's letters inside a function, with no size parameter.
#include <stdio.h>

// s receives the address of the first box, not a copy of the letters.
int length(char s[])
{
    int i = 0;

    // The '\0' end marker says where to stop.
    while (s[i] != '\0')
    {
        i++;
    }

    return i;
}

int main(void)
{
    char fruit[7] = "banana";

    printf("%d\n", length(fruit));

    return 0;
}