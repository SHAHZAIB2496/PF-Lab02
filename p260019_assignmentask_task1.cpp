#include <stdio.h>
void splitDigits(int n, int *d1, int *d2, int *d3, int *d4)
{
    *d1=n/1000;
    *d2=(n/100);
	*d2=*d2%10;
    *d3=(n/10);
	*d3=*d3%10;
    *d4=n%10;
}
void swap(int *x, int *y)
{
    int temp;
    temp=*x;
    *x=*y;
    *y=temp;
}
void sortDescending(int *a, int *b, int *c, int *d)
{
    if (*a<*b)
        swap(a,b);
    if (*c<*d)
        swap(c, d);
    if (*a<*c)
        swap(a,c);
    if (*b<*d)
        swap(b,d);
    if (*b<*c)
        swap(b,c);
}
int kaprekarStep(int n, int *big, int *small)
{
    int d1, d2, d3, d4;
    int s1, s2, s3, s4;
    splitDigits(n, &d1, &d2, &d3, &d4);
    sortDescending(&d1, &d2, &d3, &d4);
    *big=d1*1000+d2*100+d2*10+d4;

    s1=d4;
    s2=d3;
    s3=d2;
    s4=d1;
    
	*small=s1*1000+s2*100+s3*10+s4;
    return (*big-*small);
}
int stepsTo6174(int n, int show)
{
    int big, small,k_tally = 0,result;
    do
    {
        result=kaprekarStep(n, &big, &small);
        k_tally++;
        if (show==1)
        {
            printf("Step %d: %04d - %04d = %04d\n",k_tally,big,small,result);
        }
        n = result;
    } while (n!=6174);

    return (k_tally);
}
int main()
{
    int n,d1, d2, d3, d4;
    int smallest_number=0,max_steps=0,count_max=0,total_steps=0;
    int current_steps,k_tally;
    do
    {
        printf("Enter a 4-digit number (1000-9999): ");
        scanf("%d",&n);

        if (n<1000||n>9999)
        {
            printf("Invalid number. Try again.\n");
        }
        else
        {
            splitDigits(n, &d1, &d2, &d3, &d4);

            if (d1==d2&&d2==d3&&d3==d4)
            {
                printf("All digits are the same. Try again.\n");
            }
        }

    }
	 while (n < 1000 || n > 9999 ||(d1 == d2 && d2 == d3 && d3 == d4));

    printf("\n");

    k_tally=stepsTo6174(n,1);
    printf("Reached 6174 in %d step(s).\n", k_tally);

    for (int i = 1000; i <= 9999; i++)
    {
        splitDigits(i,&d1,&d2,&d3,&d4);
        if (!(d1==d2&&d2==d3&&d3==d4))
        {
            current_steps=stepsTo6174(i,0);
            total_steps=total_steps+ current_steps;
            if (current_steps>max_steps)
            {
                max_steps=current_steps;
                smallest_number=i;
                count_max=1;
            }
            else if (current_steps==max_steps)
            {
                count_max++;
            if (i<smallest_number)
                {
                    smallest_number=i;
                }
            }
        }
    }

    printf("Maximum steps: %d\n",max_steps);
    printf("Smallest number needing maximum steps: %d\n",smallest_number);
    printf("Numbers needing maximum steps: %d\n",count_max);
    printf("Total of all step counts: %d\n",total_steps);
    return 0;
}