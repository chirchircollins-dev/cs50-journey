// Counts a string's letters with a custom function.
#include <stdio.h>

// arr receives the address of the first box.
int func(char arr[])
{
    int i = 0;

    // Stops when the box holds '\0'.
    while (arr[i] != '\0')
    {
        i++;
    }

    return i;
}

int main(void)
{
    char word[30] = "lion";
    int length = func(word);

    printf("The value is %d\n", length);

    return 0;
}