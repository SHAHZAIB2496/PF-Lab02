/*Enter item code in each locker (0 = empty):
Locker 1: 101
Locker 2: 0
Locker 3: 205
Locker 4: 101
Locker 5: 0
Locker 6: 330
Locker 7: 101
Locker 8: 0
Locker 9: 412
Locker 10: 205
Enter item code to search: 101
Item 101 is in locker 1
Item 101 is in locker 4
Item 101 is in locker 7
Total lockers with this item: 3
Empty lockers: 3*/
#include<stdio.h>
int main()
{
	int locker[10];
	int search,count=0,count_empty=0;
	printf("Enter item code in each locker (0 = empty): \n");
	for(int i=0;i<10;i++)
	{
		printf("Locker %d: ",i+1);
		scanf("%d",&locker[i]);
	}
	printf("Enter item code to search : ");
	scanf("%d",&search);
	for(int i=0;i<10;i++)
	{
		if(search==locker[i])
		{
			count++;
			printf("Item %d is in locker %d\n",search,i+1);
		}
	if(locker[i]==0)
	 count_empty++;
		
	}
	printf("Total lockers with this code : %d \n",count);
	printf("Total empty lockers : %d \n",count_empty);
}