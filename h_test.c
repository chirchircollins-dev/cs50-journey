#include <stdio.h>

void h(int arr[], int n, int add)
{
    int i;
    for (i = 0; i < n; i++)
    {
        arr[i] = arr[i] + add;
    }
    add = 100;
    n = 0;
}

int main(void)
{
    int d[3] = {1, 2, 3};
    int k = 10;
    int len = 3;

    h(d, len, k);

    printf("d[0] = %d\n", d[0]);
    printf("d[2] = %d\n", d[2]);
    printf("k = %d\n", k);
    printf("len = %d\n", len);
    return 0;
}