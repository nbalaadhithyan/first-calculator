#include <stdio.h>

int main()
{
    int choice;
    float a, b;

    do
    {
        printf("\n===== CALCULATOR MENU =====\n");
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Modulus (whole numbers)\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input. Exiting.\n");
            break;
        }

        if (choice >= 1 && choice <= 5)
        {
            printf("Enter two numbers: ");
            if (scanf("%f %f", &a, &b) != 2)
            {
                printf("Invalid input. Exiting.\n");
                break;
            }
        }

        switch (choice)
        {
            case 1:
                printf("Result = %.2f\n", a + b);
                break;
            case 2:
                printf("Result = %.2f\n", a - b);
                break;
            case 3:
                printf("Result = %.2f\n", a * b);
                break;
            case 4:
                if (b == 0)
                    printf("Error: cannot divide by zero.\n");
                else
                    printf("Result = %.2f\n", a / b);
                break;
            case 5:
                if ((int)b == 0)
                    printf("Error: cannot divide by zero.\n");
                else
                    printf("Result = %d\n", (int)a % (int)b);
                break;
            case 6:
                printf("Thank you!\n");
                break;
            default:
                printf("Invalid choice. Try again.\n");
        }
    } while (choice != 6);

    return 0;
}
