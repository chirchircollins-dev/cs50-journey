// Builds a real string char by char and shows its '\0' end marker.
#include <stdio.h>

int main(void)
{
    // Size 3: two letters plus one box for '\0'.
    char word[3] = { 'y', 'o', '\0' };

    printf("%c%c\n", word[0], word[1]);

    // %d shows the number stored in the marker's box: 0.
    printf("%d\n", word[2]);

    return 0;
}