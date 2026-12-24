#include <stdio.h>

void change(int arr[], int n)
{
    arr[1] = 50;
    n = 50;
}

int main(void)
{
    int nums[3] = {10, 20, 30};
    int x = 10;

    change(nums, x);

    printf("nums[1] = %d\n", nums[1]);
    printf("x = %d\n", x);

    return 0;
}