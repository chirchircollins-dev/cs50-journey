// Counts the letters in "zebra" by looping until '\0'.
#include <stdio.h>

int main(void)
{
    char animal[15] = "zebra";
    int i = 0;

    // Stops at index 5, where the box holds '\0'.
    while (animal[i] != '\0')
    {
        i++;
    }

    printf("%d\n", i);

    return 0;
}