
#include <stdio.h>

/* digit-weave */
void splitDigits(int n, int *d1, int *d2, int *d3, int *d4)
{
    *d1 = n / 1000;
    *d2 = (n / 100) % 10;
    *d3 = (n / 10) % 10;
    *d4 = n % 10;
}

void swap(int *x, int *y)
{
    int temp = *x;
    *x = *y;
    *y = temp;
}

void sortDescending(int *a, int *b, int *c, int *d)
{
    // Five comparisons/swaps are enough for four values.
    if (*a < *b) swap(a, b);
    if (*c < *d) swap(c, d);
    if (*a < *c) swap(a, c);
    if (*b < *d) swap(b, d);
    if (*b < *c) swap(b, c);
}

int kaprekarStep(int n, int *big, int *small)
{
    int d1, d2, d3, d4;

    splitDigits(n, &d1, &d2, &d3, &d4);

    sortDescending(&d1, &d2, &d3, &d4);

    *big = d1 * 1000 + d2 * 100 + d3 * 10 + d4;

    *small = d4 * 1000 + d3 * 100 + d2 * 10 + d1;

    return *big - *small;
}

int stepsTo6174(int n, int show)
{
    int big, small;
    int kStepTally = 0;

    while (n != 6174)
    {
        int result = kaprekarStep(n, &big, &small);

        kStepTally++;

        if (show == 1)
        {
            printf("Step %d: %04d - %04d = %04d\n",
                   kStepTally, big, small, result);
        }

        n = result;
    }

    return kStepTally;
}

int main()
{
    int n;
    int d1, d2, d3, d4;

    // Part A
    do
    {
        printf("Enter a 4-digit number (1000-9999): ");
        scanf("%d", &n);

        splitDigits(n, &d1, &d2, &d3, &d4);

        if (n < 1000 || n > 9999)
        {
            printf("Invalid number. Try again.\n");
        }
        else if (d1 == d2 && d2 == d3 && d3 == d4)
        {
            printf("All digits are the same. Try again.\n");
        }

    } while (n < 1000 || n > 9999 ||
             (d1 == d2 && d2 == d3 && d3 == d4));

    int total_steps = stepsTo6174(n, 1);
    printf("Reached 6174 in %d step(s).\n", totalSteps);
    
    int max_steps = 0;
    int smallest_number = 0;
    int count_max_steps = 0;
    int total_step_count = 0;

    for (int i = 1000; i <= 9999; i++)
    {
        split_digits(i, &d1, &d2, &d3, &d4);
        if (d1 == d2 && d2 == d3 && d3 == d4)
        {
            continue;
        }
        int steps=stepsTo6174(i,0);
        total_step_count=total_step_count+steps;
        if (steps>max_steps)
        {
            max_steps=steps;
            smallest_number = i;
            count_max_steps = 1;
        }
        else if (steps==max_teps)
        {
            count_max_steps++;

            if (i < smallest_number)
            {
                smallest_number = i;
            }
        }
    }
    printf("\n--- Part B Results ---\n");
    printf("Maximum steps: %d\n", max_steps);
    printf("Smallest number needing maximum steps: %d\n", smallest_number);
    printf("Numbers needing maximum steps: %d\n", count_max_steps);
    printf("Total of all step counts: %d\n", total_step_count);
    return 0;
}