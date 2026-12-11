#include <stdio.h>
#include <windows.h>

int main()
{
    int a, b, c, d;

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    calculator:

    printf("Type 1 for Addition ➕\n");
    printf("Type 2 for Subtraction ➖\n");
    printf("Type 3 for Multiplication ✖️\n");
    printf("Type 4 for Division ➗\n");
    printf("Enter a Number: ");
    scanf("%d", &c);

    switch (c)
    {
    case 1:
        printf("Enter 2 number for Addition: ");
        scanf("%d %d", &a, &b);

        printf("Addition = %d.\n", a + b);
        break;

    case 2:
        printf("Enter 2 number for Subtraction: ");
        scanf("%d %d", &a, &b);

        printf("Subtraction = %d.\n", a - b);
        break;

    case 3:
        printf("Enter 2 number for Multiplication: ");
        scanf("%d %d", &a, &b);

        printf("Multiplication = %d.\n", a * b);
        break;

    case 4:
        printf("Enter 2 number for Division: ");
        scanf("%d %d", &a, &b);

        printf("Division = %d.\n", a / b);
        break;

    default:
        printf("Invalid number.");
        break;
    }

    end:

printf("Enter 1 to start the calculator otherwise 0 to stop: ");
scanf("%d", &d);

if (d == 1)
{
    printf("You enter 1 to start Calculator.");
    goto calculator;
}

else if (d == 0)
{
    printf("You exited the Calculator. Thanks!");
}

else
{
    printf("You have entered wrong number.");
    goto end;
}
    return 0;
}