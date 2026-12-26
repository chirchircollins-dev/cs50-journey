#include<stdio.h>

int main(void)
{
    int arr[5] = {2,4,6,1,5};
    int i;

    for(i = 0; i < 5; i++)
    {
        printf("array[%d] = %d\n", i, arr[i]);
    }

    return 0;
}