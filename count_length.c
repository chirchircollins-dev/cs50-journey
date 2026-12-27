// Counts the letters in a string by looping until the '\0' end marker.
#include <stdio.h>

int main(void)
{
    char word[6] = "maize";
    int i = 0;

    // Stops when the box at index i holds '\0'.
    while (word[i] != '\0')
    {
        i++;
    }

    // i equals the letter count; '\0' isn't counted.
    printf("%d\n", i);

    return 0;
}