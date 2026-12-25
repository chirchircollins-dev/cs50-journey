#include <stdio.h>

void zero_out(int arr[], int size)
{
    int i;
    for (i = 0; i < size; i++)
    {
        arr[i] = 0;
    }
}

int main(void)
{
    int a[3] = {4, 5, 6};
    int b[3];
    int total = 9;

    zero_out(a, 3);

    printf("a[2] = %d\n", a[2]);
    printf("total = %d\n", total);
    printf("b[0] = %d\n", b[0]);

    return 0;
}