#include<stdio.h>
#include<stdlib.h>
int main()
{
	int n,i,num=0;
	scanf("%d",&n);
	while(n>=3)
	{
		n=n-2;
		num++;
	}
	if(n==2)
	{
		num++;
	}
	printf("%d",num);
	system("pause");
	return 0;
}