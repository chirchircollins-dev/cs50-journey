#include<stdio.h>

int main(void)
{
    int n;

    printf("Type the number: ");
    scanf("%d", &n);

    int i;

    for(i = 1; i <= 12; i++)
    {
        printf("%d x %d = %d\n", n, i, n * i);
    }
    return 0;
}