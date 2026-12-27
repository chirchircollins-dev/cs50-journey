// Prints a string with %s and shows that it stops at the first '\0'.
#include <stdio.h>

int main(void)
{
    // Size 8: seven letters plus one box for '\0'.
    char name[8] = "Collins";

    // Cut the string early by overwriting the first 'l'.
    name[3] = '\0';

    // %s prints from index 0 until it hits '\0'.
    printf("%s\n", name);

    // The chars after the marker are still in the array.
    printf("%c\n", name[4]);

    return 0;
}