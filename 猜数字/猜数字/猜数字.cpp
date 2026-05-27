#include<stdio.h>
#include<time.h>
#include<stdlib.h>
int main()
{
	int guess,sec,min=0,max=100,t=1;
	srand((unsigned)time(NULL));
	sec=rand()%101;
	while(t<=8)
	{
		printf("请输入一个%d~%d之间的整数:",min,max);
		scanf("%d",&guess);
		if(guess==sec)
		{
			printf("恭喜，猜对了！共猜测%d次！",t);
			return 0;
		}
		else if(guess>sec)
		{
			if(guess<max+1)
			{
				max=guess-1;
			}
			if(t==8)
			{

			}
			printf("大了，请重新猜！\n");
		}
		else
		{
			if(guess>min-1)
			{
				min=guess+1;
			}
			printf("小了，请重新猜！\n");
		}
		t++;
	}
	printf("超过次数，游戏结束！");
	return 0;
}