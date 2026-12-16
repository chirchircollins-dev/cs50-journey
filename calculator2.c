#include<stdio.h>

int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}

int multiply(int a, int b)
{
    return a * b;
}

double divide(double a, double b)
{
    return a / b;
}

int main(void)
{
    char again;

    do
    {
        int numb_a;
        int numb_b;

        printf("Input the first number: ");
        scanf("%d", &numb_a);
        printf("Input the second number: ");
        scanf("%d", &numb_b);

        char user_operation;
        printf("Operations, +, -, *, /\n");
        printf("input the operation: ");
        scanf( " %c", &user_operation);

        switch(user_operation)
        {
            case '+':

            printf("Result: %d\n", add(numb_a, numb_b));

            break;

            case '-':
            
            printf("Result: %d\n", subtract(numb_a, numb_b));
            break;

            case '*':
            printf("Result: %d\n", multiply(numb_a, numb_b));
            break;

            case '/':
            if (numb_b == 0)
            {
                printf("Give a number other than zero\n");
            }
            else
            {
                printf("Result: %.2f\n", divide(numb_a, numb_b));
            }
            break;

            default:
            printf("Invalid operation\n");
            break;



        }
        
        

        printf("calculate again: 'y' or 'n': " );
        scanf(" %c", &again);
        
    }
    while(again == 'y');

    return 0;

}