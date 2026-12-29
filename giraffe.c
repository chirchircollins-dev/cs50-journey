// Counts the chars before the first 'f' in a string.
#include <stdio.h>

int main(void)
{
    char word[25] = "giraffe";
    int i = 0;

    // Stops at index 4, the first box holding 'f'.
    while (word[i] != 'f')
    {
        i++;
    }

    printf("%d\n", i);

    return 0;
}