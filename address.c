#include <stdio.h>

int main(void)
{
    int age = 21;

    printf("Value of age:   %d\n", age);
    printf("Address of age: %p\n", (void *)&age);

    return 0;
}