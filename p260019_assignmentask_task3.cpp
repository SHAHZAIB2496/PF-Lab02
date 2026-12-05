#include <stdio.h>
int gcd(int a, int b)
{
    int qnumBridge;
    if (a < 0)
        a = -a;
    if (b < 0)
        b = -b;
    while (b != 0)
    {
        qnumBridge = a % b;
        a = b;
        b = qnumBridge;
    }
    return a;
}
void normalize(int *num, int *den)
{
    int common;
    if (*num==0)
    {
        *den=1;
        return;
    }
    if (*den<0)
    {
        *num=-*num;
        *den=-*den;
    }

    common =gcd(*num,*den);

    *num = *num/common;
    *den = *den/common;
}
int readFraction(int *num, int *den)
{
    printf("Enter fraction (a/b): ");
    scanf("%d/%d", num, den);
    if (*den == 0)
        return 0;
    normalize(num, den);
    return 1;
}
int operate(char op, int n1, int d1, int n2, int d2,int *rn, int *rd)
{
    switch (op)
    {
        case '+':
            *rn = n1 * d2 + n2 * d1;
            *rd = d1 * d2;
            break;
        case '-':
            *rn = n1 * d2 - n2 * d1;
            *rd = d1 * d2;
            break;
        case '*':
            *rn = n1 * n2;
            *rd = d1 * d2;
            break;
        case '/':
            if (n2 == 0)
                return 0;
            *rn = n1 * d2;
            *rd = d1 * n2;
            break;
        default:
            return 0;
    }
    normalize(rn, rd);
    return 1;
}
int compare(int n1, int d1, int n2, int d2)
{
    int left, right;
    left = n1 * d2;
    right = n2 * d1;
    if (left < right)
        return -1;
    else if (left > right)
        return 1;
    else
        return 0;
}
void printMixed(int num, int den)
{
    int whole, remainder;
    if (num < 0)
        num = -num;
    whole = num / den;
    remainder = num % den;
    if (num == 0)
    {
        printf("0");
    }
    else if (whole == 0)
    {
        if (remainder != 0)
            printf("%d/%d", num, den);
    }
    else if (remainder == 0)
    {
        printf("%d", whole);
    }
    else
    {
        printf("%d %d/%d", whole, remainder, den);
    }
}
int main()
{
    int choice;
    int n1, d1, n2, d2;
    int rn, rd, result;
    char op;
    int running = 1;
    while (running == 1)
    {
        printf("\n----- FRACTION CALCULATOR -----\n");
        printf("1. Add\n");
        printf("2. Subtract\n");
        printf("3. Multiply\n");
        printf("4. Divide\n");
        printf("5. Compare\n");
        printf("6. Exit\n");

        printf("Choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:

                printf("First fraction (a/b): ");
                while (readFraction(&n1, &d1) == 0)
                {
                    printf("Denominator cannot be zero. Try again.\n");
                    printf("First fraction (a/b): ");
                }

                printf("Second fraction (a/b): ");
                while (readFraction(&n2, &d2) == 0)
                {
                    printf("Denominator cannot be zero. Try again.\n");
                    printf("Second fraction (a/b): ");
                } 
                if (choice == 5)
                {
                    result=compare(n1, d1, n2, d2);
                    if (result == -1)
                        printf("%d/%d < %d/%d\n", n1, d1, n2, d2);
                    else if (result == 1)
                        printf("%d/%d > %d/%d\n", n1, d1, n2, d2);
                    else
                        printf("%d/%d = %d/%d\n", n1, d1, n2, d2);
                }
                else
                {
                    switch (choice)
                    {
                        case 1:
                            op = '+';
                            break;
                        case 2:
                            op = '-';
                            break;
                        case 3:
                            op = '*';
                            break;
                        case 4:
                            op = '/';
                            break;
                    }

                    if (operate(op, n1, d1, n2, d2, &rn, &rd))
                    {
                        printf("Result: %d/%d = ", rn, rd);
                        printMixed(rn, rd);
                        printf("\n");
                    }
                    else
                    {
                        printf("Cannot divide by zero.\n");
                    }
                }
                break;
            case 6:
                printf("Goodbye!\n");
                running = 0;
                break;
            default:
                printf("Invalid choice. Try again.\n");
        }
    }
    return 0;
}