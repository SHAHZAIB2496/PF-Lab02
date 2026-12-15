/*
Question 02 — Dynamic Matrix Multiplication
Write a C program that accepts the dimensions of two matrices from the user, 
takes their elements as input, and calculates their product if matrix multiplication 
is possible. Otherwise, display an appropriate message.
*/
#include<stdio.h>
int main()
{
	int row_one, col_one;
    int row_two, col_two;
	
	printf("Enter the number of rows  and  columns of the matrix 1 : ");
	scanf("%d %d",&row_one,&col_one);
	printf("Enter the number of rows  and  columns of the matrix 2 : ");
	scanf("%d %d",&row_two,&col_two);
	
	int arr1[row_one][col_one];
	int arr2[row_two][col_two];
	int res[row_one][col_two];
	
	if(col_one==row_two)
	{
	    //input
	    for(int i=0;i<row_one;i++)
	    {
	    	for(int j=0;j<col_one;j++)
	    	{
	    		printf(" Enter the value of element [%d][%d] of matrix A: ",i,j);
	    		scanf("%d",&arr1[i][j]);
			}
			printf("\n");
		}
	    for(int i=0;i<row_two;i++)
	    {
	    	for(int j=0;j<col_two;j++)
	    	{
	    		printf(" Enter the value of element [%d][%d] of matrix B: ",i,j);
	    		scanf("%d",&arr2[i][j]);
			}
	    }
		printf("----- MATRIX A -----\n");
		for(int i =0;i<row_one;i++)
		{
			for(int j=0;j<col_one;j++)
			{
				printf("%d \t ",arr1[i][j]);
			}
			printf("\n");
		}
		
		printf("----- MATRIX B -----\n");
		for(int i =0;i<row_two;i++)
		{
			for(int j=0;j<col_two;j++)
			{
				printf("%d \t ",arr2[i][j]);
			}
			printf("\n");
		}
		
		printf("\n");
		
		//res[row_one][col_two];
		
		printf("----- PRODUCT ------\n");
		for(int i=0;i<row_one;i++)
		{
			for(int j=0;j<col_two;j++)
			{
				res[row_one][col_two]=0;
				for(int k=0;k<col_one;k++)
				{
					res[i][j]=res[i][j]+(arr1[i][k]*arr1[k][j]);
				}
			}
		
		}
		for(int i=0;i<row_one;i++)
		{
			for(int j=0;j<col_two;j++)
			{
				printf("%d\t",res[i][j]);
			}
			printf("\n");
		}
	}
	else
	{
		printf("INVALID FORMAT !!!!!!!!! ");
	}
}