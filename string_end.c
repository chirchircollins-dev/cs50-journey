#include <stdio.h>

int main(void)
{
    char word[3] = { 'y', 'o', '\0' };

    printf("%c%c\n", word[0], word[1]);//yo
    printf("%d\n", word[2]);   // the marker's box  // 0

    // why this size:
    //because for a single characters we need to add a third value box for '\0' that signifies the end of a string
    return 0;
}