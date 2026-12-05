#include <stdio.h>
int toBase(int n, int base)
{
    int remainder;
    int place = 1;
    int result = 0;
    while (n > 0)
    {
        remainder = n % base;
        result = result + remainder * place;
        place = place * 10;
        n = n / base;
    }
    return result;
}
int reverseNumber(int n)
{
    int mirrorAcc = 0;
    int digit;

    while (n > 0)
    {
        digit = n % 10;

        mirrorAcc = mirrorAcc * 10 + digit;

        n = n / 10;
    }
    return mirrorAcc;
}
int isPalindrome(int n)
{
    if (n == reverseNumber(n))
        return 1;

    return 0;
}
void bestBase(int limit, int *base, int *count)
{
    int currentCount;
    *base = 2;
    *count = 0;
    for (int b = 2; b <= 9; b++)
    {
        currentCount = 0;
        for (int k = 1; k <= limit; k++)
        {
            if (isPalindrome(toBase(k, b)))
            {
                currentCount++;
            }
        }
        if (currentCount > *count)
        {
            *count = currentCount;
            *base = b;
        }
    }
}
int main()
{
    int n, base;
    int limit;
    int binary;
    int count = 0;
    int best, bestCount;
    printf("Enter n (1-1000) and base (2-9): ");
    scanf("%d %d", &n, &base);
    while (n < 1 || n > 1000 || base < 2 || base > 9)
    {
        printf("Invalid input. Try again.\n");
        printf("Enter n (1-1000) and base (2-9): ");
        scanf("%d %d", &n, &base);
    }
    binary = toBase(n, base);
    printf("%d in base %d = %d", n, base, binary);
    if (isPalindrome(binary))
        printf(" (palindrome)\n");
    else
        printf(" (not palindrome)\n");
    printf("\nEnter limit N (1-1000): ");
    scanf("%d", &limit);
    while (limit < 1 || limit > 1000)
    {
        printf("Invalid limit. Try again.\n");
        printf("Enter limit N (1-1000): ");
        scanf("%d", &limit);
    }
    printf("\nPalindromes in both base 10 and base 2:\n");
    for (int i = 1; i <= limit; i++)
    {
        if (isPalindrome(i))
        {
            binary = toBase(i, 2);
            if (isPalindrome(binary))
            {
                printf("%d = %d\n", i, binary);
                count++;
            }
        }
    }
    printf("Count: %d\n", count);
    bestBase(limit, &best, &bestCount);
    printf("\nBase with the most palindromes in 1-%d: %d\n",limit, best);
    printf("Number of palindromes: %d\n", bestCount);
    return 0;
}