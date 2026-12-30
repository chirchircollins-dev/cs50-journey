// Reads one word safely and counts its letters two ways.
#include <stdio.h>
#include <string.h>

// wordfunc receives the address of the first box.
int func(char wordfunc[])
{
    int i = 0;

    // Stops when the box holds '\0'.
    while (wordfunc[i] != '\0')
    {
        i++;
    }

    return i;
}

int main(void)
{
    char word[9];

    printf("Enter professional: ");

    // %8s stores at most 8 chars, leaving a box for '\0'.
    // No &: word already hands scanf the address of its first box.
    scanf("%8s", word);

    printf("%s\n", word);

    // Count with my own function.
    int length = func(word);
    printf("%d\n", length);

    // Count again with strlen from string.h.
    int length2 = strlen(word);
    printf("%d\n", length2);

    return 0;
}