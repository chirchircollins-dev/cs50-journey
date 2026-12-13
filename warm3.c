#include<stdio.h>

int main(void)
{
    int n;
    printf("Please type the number: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        printf("%d\n", i);
    }

    return 0;
}