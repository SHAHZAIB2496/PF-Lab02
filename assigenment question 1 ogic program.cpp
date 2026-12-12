#include<stdio.h>
void swap(int *x,int *y)
{
	int temp;
	temp=*x;
	*x=*y;
	*y=temp;
}
/*void splitDigits(int n, int *d1, int *d2, int *d3, int *d4)
{
	d1=(n/1000);
	d2=(n/100);
	d2=d2%10;
	d3=(n/10);
	d3=d3%10;
	d4=d4%10;
}*/
int main()
{
	int d1,d2,d3,d4,n;
    int p_4,p_3,p_2,p_1;
	printf("Enter number :");
	scanf("%d",&n);
	d1=(n/1000);
	d2=(n/100);
	d2=d2%10;
	d3=(n/10);
	d3=d3%10;
	d4=n%10;
	printf("%d\t%d\t%d\t%d",d1,d2,d3,d4);
    
    
    if(d1>d2 && d1>d3 && d1>d4)//Fourth place
        p_4=d1;
    else if(d2>d1 && d2>d3 && d2>d4)
        p_4=d2;
    else if(d3>d1 && d3>d2 && d3>d4)
        p_4=d3;
    else if(d4>d1 && d4>d2 && d4>d3)
        p_4=d4;
    
    if(d1<d2 && d1<d3 && d1<d4)//First place
        p_1=d1;
    else if(d2<d1 && d2<d3 && d2<d4)
        p_1=d2;
    else if(d3<d1 && d3<d2 && d3<d4)
        p_1=d3;
    else if(d4<d1 && d4<d2 && d4<d3)
        p_1=d4;
        
    for(int i=0;i<=9;i++)//second place
    {
    	if(i<=p_4 && i>=p_1 && i==d3)
    	 p_2=i;
    	else if(i<=p_4 && i>=p_1 && i==d2)
    	 p_2=i;
	}
	for(int i=0;i<=9;i++)//third place
    {
    	if(i<=p_4 && i>=p_1 && i==d3 && i<=p_3)
    	 p_3=i;
    	else if(i<=p_4 && i>=p_1 && i==d2 && i<=p_3)
    	 p_3=i;
    	 
    	 if(p_2>p_3)
	     swap(&p_2,&p_3);
	 
	}
	
	

    
    printf("\nlast num =%d ",p_4);
    printf("\nFirst num = %d",p_1);
    printf("\nSecond num =%d ",p_2);
    printf("\nThird num = %d",p_3);
    printf("\nNumber = %d%d%d%d ",p_1,p_2,p_3,p_4);
	return 0;
}