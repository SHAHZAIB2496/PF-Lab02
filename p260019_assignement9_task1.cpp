#include<stdio.h>
int main()
{
    int over[6], total_runs = 0;
    float run_rate = 0;
    for(int i = 0; i < 6; i++)
    {
        printf("Enter score in over %d: ",i+1);
        scanf("%d",&over[i]);
    }
    for(int i = 0; i < 6; i++)
    {
        total_runs = total_runs + over[i];
    }
    run_rate=total_runs/6.0;
    int greatest=over[0];
    int smallest=over[6];
    int best_over=1;
    for(int i=0;i<6;i++)
    {
        if(over[i]>greatest)
        {
            greatest=over[i];
            best_over=i+1;
        }
    }
    int remaining=60- total_runs;
    printf("Total runs: %d\n",total_runs);
    printf("Run rate: %.2f per over\n",run_rate);
    printf("Best over: Over %d with %d runs\n", best_over,greatest);
    printf("Needed %d more runs to reach 60\n", remaining);
    return 0;
}