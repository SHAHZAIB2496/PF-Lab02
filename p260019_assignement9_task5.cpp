#include<stdio.h>
int main()
{
    int ticket[7];
    int forgedTicket[7]={0};
    int forged=0,genuine=0;
    for(int i = 0; i < 7; i++)
    {
        printf("Ticket of person %d: ", i+1);
        scanf("%d", &ticket[i]);
    }
    printf("\n--- GATE REPORT ---\n");
    for(int i=0;i<7;i++)
    {
        for(int j=i+1;j<7;j++)
        {
            if(ticket[i]==ticket[j])
            {
                forgedTicket[j] = 1;
            }
        }
    }  
    for(int i = 0; i < 7; i++)
    {
        if(forgedTicket[i] == 1)
        {
            for(int j = 0; j < i; j++)
            {
                if(ticket[i] == ticket[j])
                {
                    printf("FORGED: person %d used ticket %d, already used by person %d\n",i+1, ticket[i], j+1);
                    break;
                }
            }
            forged++;
        }
        else
        {
            genuine++;
        }
    }
    printf("Genuine: %d, Forged: %d", genuine, forged);
    return 0;
}