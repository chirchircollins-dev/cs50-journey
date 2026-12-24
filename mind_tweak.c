#include <stdio.h>

void tweak(int arr[], int size, int k)
{
    arr[size - 1] = 7;
    k = k + 1;
}

int main(void)
{
    int data[4] = {1, 2, 3, 4};
    int k = 5;

    tweak(data, 4, k);

    printf("data[3] = %d\n", data[3]);
    printf("data[0] = %d\n", data[0]);
    printf("k = %d\n", k);

    return 0;
}