#include<stdio.h>
int main(void)
{
    char again = 'y';

    while(again == 'y')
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

        if (user_operation == '+')
        {
            printf("Result: %d\n", numb_a + numb_b);
        }
        else if (user_operation == '-')
        {
            printf("Result: %d\n", numb_a - numb_b);
        }
        else if (user_operation == '*')
        {
            printf("Result: %d\n", numb_a * numb_b);
        }
        else if (user_operation == '/')
        {
            if (numb_b == 0)
            {
                printf("Give a number other than zero\n");
            }
            else
            {
                printf("Result: %.2f\n", (float)numb_a / (float)numb_b);
            }
        }
        else
        {
            printf("invalid operation\n");
        }

        printf("calculate again: 'y' or 'n': " );
        scanf(" %c", &again);
        
    }

    return 0;

}