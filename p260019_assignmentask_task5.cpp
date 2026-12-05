#include <stdio.h>
int sumProperDivisors(int n)
{
    int sum = 1;

    for (int sigmaTrail = 2; sigmaTrail * sigmaTrail <= n; sigmaTrail++)
    {
        if (n % sigmaTrail == 0)
        {
            sum = sum + sigmaTrail;

            if (sigmaTrail != n / sigmaTrail)
            {
                sum = sum + (n / sigmaTrail);
            }
        }
    }
    return sum;
}
int isPrime(int n)
{
    if (n < 2)
        return 0;
    if (sumProperDivisors(n) == 1)
        return 1;
    return 0;
}
void classifyRange(int low, int high, int *deficient,int *perfect, int *abundant, int *primes)
{
    int sum;

    *deficient = 0;
    *perfect = 0;
    *abundant = 0;
    *primes = 0;

    for (int i = low; i <= high; i++)
    {
        sum = sumProperDivisors(i);

        if (sum < i)
            (*deficient)++;

        else if (sum == i)
            (*perfect)++;

        else
            (*abundant)++;

        if (isPrime(i))
            (*primes)++;
    }
}
void mostAbundant(int low, int high, int *number, int *excess)
{
    int sum;
    *number = low;
    *excess = 0;
    for (int i = low; i <= high; i++)
    {
        sum = sumProperDivisors(i);

        if (sum - i > *excess)
        {
            *excess = sum - i;
            *number = i;
        }
    }
}
int printAmicablePairs(int low, int high)
{
    int count = 0;
    int sum1, sum2;
    printf("Amicable pairs:\n");
    for (int a = low; a <= high; a++)
    {
        sum1 = sumProperDivisors(a);
        if (sum1 > a && sum1 <= high)
        {
            sum2=sumProperDivisors(sum1);
            if (sum2==a&&a<sum1)
            {
                printf("(%d, %d)\n",a,sum1);
                count++;
            }
        }
    }
    return count;
}
int main()
{
    int low, high,deficient, perfect, abundant, primes;
    int number, excess,pairs;;
    printf("Enter range (low high), 2 <= low <= high <= 100000: ");
    scanf("%d %d", &low, &high);
    while (low<2||high>100000||low>high)
    {
        printf("Invalid range. Try again.\n");
        printf("Enter range (low high), 2 <= low <= high <= 100000: ");
        scanf("%d %d",&low,&high);
    }
    classifyRange(low,high,&deficient,&perfect,&abundant,&primes);
    mostAbundant(low, high, &number, &excess);
    printf("\nDeficient: %d\n",deficient);
    printf("Perfect: %d\n",perfect);
    printf("Abundant: %d\n",abundant);
    printf("Primes: %d\n",primes);
    printf("Most abundant: %d (excess %d)\n",number,excess);
    pairs=printAmicablePairs(low,high);
    printf("Total pairs: %d\n", pairs);
    return 0;
}
