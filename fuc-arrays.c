#include <stdio.h>

void print_scores(int arr[], int size)
{
    int i;
    for (i = 0; i < size; i++)
    {
        printf("arr[%d] = %d\n", i, arr[i]);
    }
}

int main(void)
{
    int scores[5] = {5, 8, 5, 9, 6};

    print_scores(scores, 5);

    return 0;
}