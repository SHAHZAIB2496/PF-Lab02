#include<stdio.h>
#include<string.h>
void assign(int arr1[],int a_size)
{
	arr1;
	for(int i=0;i<a_size;i++)
	 scanf("%d",&arr1[i]);
	
	
}
//float cal_average(int arr1[],int size)
//{
//	float average;
//	average=cal_sum(arr1,5)/5.0;
//	return average;
//}
int main()
{
	int arr[5];
	int size=sizeof(arr)/sizeof(arr[0]);  
	assign(arr,size);
	for(int i=0;i<size;i++)
	printf("%d\t",arr[i]);
	return 0;
}