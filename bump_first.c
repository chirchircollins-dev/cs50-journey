#include <stdio.h>

void bump_first(int arr[])
{
    arr[0] = 99;
}

int main(void)
{
    int scores[5] = {5, 8, 5, 9, 6};

    bump_first(scores);

    printf("scores[1] = %d\n", scores[1]);

    return 0;
}