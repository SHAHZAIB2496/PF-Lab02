#include<stdio.h>
int greater_num(int a,int b);
int main()
{
	int num,digits=0,count=0,rev=0,sum=0,pro=1;

    int greatest=1, smallest=9;
	printf("Enter the nummber :");
	scanf("%d", &num);
	while(num>0)
	{
		digits=num%10;
		sum=sum+digits;
	    pro=pro*digits;
	    count++;
	    num=num/10;
     if(digits>greatest)
      greatest=digits;
     if(digits<smallest)
      smallest=digits; 
	}
	printf("sum=%d\n",sum);
	printf("product=%d\n",pro);
	printf("total digits=%d\n",count);
	printf("greatest=%d\n",greatest);
	printf("smallest=%d\n",smallest);
	
	
		return 0;
}