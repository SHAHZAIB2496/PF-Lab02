#include<stdio.h>
int main()
{
	int arr[4];
    printf("Enter the elements of the array:");
    for(int i=0;i<=4;i++)
     scanf("%d",&arr[i]);
     
    for(int j=0;j<4;j++)
     printf("Element %d = %d \n",j,arr[j]);
     
     int greatest=arr[0];
     int second_greatest;
     for(int i =0;i<4;i++)
      {
      	if(arr[i]>greatest)
      	{
      		second_greatest=greatest;
      		greatest=arr[i];
		}
	  }
    return 0;
}