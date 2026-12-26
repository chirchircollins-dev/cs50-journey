#include<stdio.h>
int main(void)
{
    int arr[5] = {3, 4};

    int i;
    for( i = 0; i < 5; i++)
    {
        printf("pos[%d] = %d\n", i, arr[i]);
    }

    return 0;
}