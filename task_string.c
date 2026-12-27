// Reads one word safely and counts its letters with a custom function.
#include <stdio.h>

// arr receives the address of the first box of the array.
int count(char arr[])
{
    int i = 0;

    // The '\0' end marker says where to stop.
    while (arr[i] != '\0')
    {
        i++;
    }

    return i;
}

int main(void)
{
    char word[8];

    printf("Hi user, type the word: ");

    // %7s: store at most 7 chars, leaving a box for '\0'.
    scanf("%7s", word);

    int length = count(word);

    printf("%d\n", length);
    printf("Here is the word, %s\n", word);

    return 0;
}