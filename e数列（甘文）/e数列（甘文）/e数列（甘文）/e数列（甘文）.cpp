#include<stdio.h>
#include<stdlib.h>
int E(int n)
{
	if(n==1||n==2)
	{
		return 1;
	}
	else
	{
		return (n-1)*E(n-1)+(n-2)*E(n-2);
	}
}
int main()
{
	int i=1,m,n=0,max=1;
	scanf("%d",&m);
    while(E(i)<=m)
	{
		i++;
	}
	printf("%d\n%d",E(i-1),i-1);
	system("pause");
	return 0;
}