#include<stdio.h>

int add(int a,int b)
{
    return a + b;
}

int multiply(int a,int b)
{
    return a * b;
}
int main(void)
{
    int f;
    int g;
    printf("Enter first number: ");
    scanf("%d", &f);
    printf("Enter second number: ");
    scanf("%d", &g);
    int result = add(f, g);
    int result2 = multiply(f, g);


    printf("%d\n", result);
    printf("%d", result2);
    
    return 0;
}