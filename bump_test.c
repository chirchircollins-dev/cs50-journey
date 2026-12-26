#include <stdio.h>

void bump(int arr[], int size, int amount)
{
    int i;
    for (i = size - 1; i >= 1; i--)
    {
        arr[i] = arr[i] + amount;
        
    }

    amount = 0;
}

int main(void)
{
    int a[4] = {5, 5};
    int amt = 3;

    bump(a, 4, amt);

    printf("%d %d %d %d\n", a[0], a[1], a[2], a[3]);
    printf("amt = %d\n", amt);
    return 0;
}