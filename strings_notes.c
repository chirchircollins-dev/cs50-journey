/*
 * C STRINGS: my notes
 * Run:  gcc -Wall strings_notes.c -o strings_notes
 *       .\strings_notes
 *
 * THE BIG IDEA
 * A string is a char array with an end marker '\0' inside it.
 *
 *   index:   0    1    2
 *   value:  'h'  'i'  '\0'      "hi" needs 3 boxes
 *
 * 'h' is one char. "h" is a string: 'h' plus '\0'.
 * '\0' has the value 0. '0' is the digit character (48 in ASCII).
 *
 * TRAPS
 * - No '\0' in the array = not a string. %s and strlen run past the end.
 * - char w[2] = "yo"; compiles, but there is no room for '\0'.
 * - Past the end (index size or higher) can crash, damage other data,
 *   or LOOK fine. Looking fine proves nothing.
 * - scanf("%s") stops at a space, so it reads one word only.
 * - Always give scanf a limit: array size - 1.
 * - Ctrl+S before compiling. Predict before running.
 */
#include <stdio.h>
#include <string.h>   /* strlen */

/*
 * s receives the address of the first box, not a copy of the chars.
 * No size parameter needed: '\0' says where to stop.
 * This only works if the array really has a '\0'.
 */
int length(char s[])
{
    int i = 0;                 /* index, and also the count so far */

    while (s[i] != '\0')       /* check the VALUE in the box */
    {
        i++;
    }
    return i;                  /* chars before '\0' */
}

int main(void)
{
    /* 1. Two ways to make a string */
    char a[3] = { 'y', 'o', '\0' };   /* I type the '\0' myself */
    char b[3] = "yo";                 /* C adds the '\0' */

    /* 2. %c prints one box. %s starts at the first box, stops at '\0' */
    printf("%c%c\n", a[0], a[1]);     /* yo */
    printf("%s\n", b);                /* yo */
    printf("%d\n", b[2]);             /* 0, the marker's value */

    /* 3. Unused boxes: a short string in a big array */
    char pet[10] = "goat";            /* indexes 4 to 9 hold 0 */
    printf("%d\n", length(pet));      /* 4, not 10 */

    /* 4. The FIRST '\0' ends the string */
    char name[8] = "Collins";
    name[3] = '\0';
    printf("%s\n", name);             /* Col */
    printf("%c\n", name[4]);          /* i, still in the array */

    /* 5. strlen does the same count as my length function */
    char city[10] = "Nairobi";
    int n = strlen(city);
    printf("%d %d\n", n, length(city));   /* 7 7 */

    /*
     * 6. Reading a word
     * No &: the array name already hands over the first box's address.
     * %7s stores at most 7 chars, then adds '\0' (8 boxes).
     */
    char word[8];
    printf("Word: ");
    scanf("%7s", word);
    printf("%s %d\n", word, length(word));  /* watermelon -> waterme 7 */

    return 0;
}
