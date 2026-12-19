#include <stdio.h>

int main(void)
{
    int scores[5] = {5, 8, 5, 9, 6};
    int i;

    for(i = 0; i < 5; i++)
    {
        printf("scores[%d] = %d\n", i, scores[i]);
    }
    
    return 0;
}