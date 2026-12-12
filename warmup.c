#include <stdio.h>

int main(void)
{
    char name[50];
    int age;

    printf("Enter your name: ");
    scanf("%s", name);
    printf("Enter your age: ");
    scanf("%d", age);

    printf("Hello %s, you are %d years old\n", name, age);

    if (age >= 18)
    {
        printf("Adult\n");
    }
    else
    {
        printf("not adult\n");
    }

    return 0;
}