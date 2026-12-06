#include <stdio.h>
int main()
{
    int guard[7],new_roster[7],guard_id;
    int found = 0;
    int k;
    printf("Enter guard IDs for Day 1 to Day 7:\n");
    for (int i=0;i<7;i++)
    {
        printf("Day %d: ",i+1);
        scanf("%d", &guard[i]);
    }

    printf("Shift roster forward by how many days (1-6)? ");
    scanf("%d",&k);

    for (int i=0;i<7;i++)
    {
        new_roster[(i+k)%7]=guard[i];
    }
    printf("\nDay Old New\n");
    for (int i=0;i<7;i++)
    {
	    printf("Day %d %d %d\n",i+1,guard[i],new_roster[i]);
    }
    printf("Enter your guard ID: ");
    scanf("%d", &guard_id);
    
	for (int i=0;i<7;i++)
    {
        if (new_roster[i]==guard_id)
        {
            printf("Guard %d now has duty on Day %d.\n",guard_id,i+1);
            found = 1;
            break;
        }
    }
    if (found == 0)
    {
        printf("Guard ID not found.\n");
    }
    return 0;
}