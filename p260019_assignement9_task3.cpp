#include<stdio.h>
int main()
{
	float score[7],highest_score,lowest_score,sum=0;
	int perf_judge;
	float final_score;
	for(int i=0;i<7;i++)
	{
		printf("Judge %d score : ",i+1);
		scanf("%f",&score[i]);
		
		highest_score=score[0];
		lowest_score=score[0];
		
		if(highest_score<score[i])
		 highest_score=score[i];
		 
		if(lowest_score>score[i])
          {
		  lowest_score=score[i];
		  }
		if(score[i]==10)
			perf_judge=i+1;
	}
	
	final_score=(sum-highest_score-lowest_score)/5;
    printf("Highest score dropped : %.2f \n",highest_score);
    printf("lowest score dropped : %.2f \n",lowest_score);
    printf("Final score dropped: %.1f \n",final_score);
	printf("Judge %d gave a perfect 10!",perf_judge);
	return 0;
  }