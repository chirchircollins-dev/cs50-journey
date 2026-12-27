// Stores two chars in a char array and prints them with %c.
#include <stdio.h>

int main(void)
{
    // Single quotes: 'y' and 'o' are single characters, one box each.
    // Not a string yet: there's no box for the '\0' end marker.
    char word[2] = { 'y' , 'o' };

    printf("%c%c\n", word[0], word[1]);

    return 0;
}