#include<stdio.h>

void updator(int arr[], int size)
{
    for(int i = 0; i < size; i++)
    {
        arr[i] += 10;
    }
}
int main(void)
{
    int numbers[6] ={1,4,2,1,8,9};
    int size = 6;
    updator(numbers, size);

    for (int i = 0; i < size; i++) {
        printf("numbers[%d] = %d\n", i, numbers[i]);
    }

    return 0;

}