#include <stdio.h>
int main()
{
    int choice;
    int a = 10, b = 5;
    int n = 5, i, fact = 1;

    printf("CALCULATOR \n");
    printf("1. Sum\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Modulus\n");
    printf("6. Square\n");
    printf("7. Cube\n");
    printf("8. Square Root\n");
    printf("9. Power\n");
    printf("10. Factorial\n");

    printf("\nEnter your choice: ");
    scanf("%d", &choice);
    switch(choice)
    {
        case 1:
            printf("Sum = %d\n", a + b);
            break;

        case 2:
            printf("Subtraction = %d\n", a - b);
            break;

        case 3:
            printf("Multiplication = %d\n", a * b);
            break;

        case 4:
            if (b != 0)
                printf("Division = %d\n", a / b);
            else
                printf("Division by zero is not possible.\n");
            break;

        case 5:
            printf("Modulus = %d\n", a % b);
            break;

        case 6:
            printf("Square = %d\n", a * a);
            break;

        case 7:
            printf("Cube = %d\n", a * a * a);
            break;

        case 8:
            printf("Square Root = %.2f\n", sqrt(a));
            break;

        case 9:
            printf("Power = %.2f\n", pow(a, b));
            break;

        case 10:
            for(i = 1; i <= n; i++)
            {
                fact = fact * i;
            }
            printf("Factorial = %d\n", fact);
            break;

        default:
            printf("Invalid Choice\n");
    }

    return 0;
}
