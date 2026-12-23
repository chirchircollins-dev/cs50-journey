#include <stdio.h>

void bump_num(int n)
{
    n = 99;
}

int main(void)
{
    int x = 5;

    bump_num(x);

    printf("x = %d\n", x);

    return 0;
}

