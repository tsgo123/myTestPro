#include<stdio.h>
#include<stdlib.h>
int printfa(int a)
{
	if(a==0)
	{
		printf("零");
	}
	else if(a==1)
	{
		printf("一");
	}
	else if(a==2)
	{
		printf("二");
	}
	else if(a==3)
	{
		printf("三");
	}
	else if(a==4)
	{
		printf("四");
	}
	else if(a==5)
	{
		printf("五");
	}
	else if(a==6)
	{
		printf("六");
	}
	else if(a==7)
	{
		printf("七");
	}
	else if(a==8)
	{
		printf("八");
	}
	else if(a==9)
	{
		printf("九");
	}
	return 0;
}
int printfb(int b)
{
	if(b==5)
	{
		printf("万");
	}
	else if(b==4)
	{
		printf("千");
	}
	else if(b==3)
	{
		printf("百");
	}
	else if(b==2)
	{
		printf("十");
	}
	return 0;
}
int main()
{
	int i,a,b=5,c,n,arr[6]={0},z=0;
	scanf("%d",&n);
	for(i=1;n!=0;i++)
	{
		a=n%10;
		arr[i-1]=a;
		n=n/10;
	}
	for(i=4;i>=0;i--)
	{
		if(arr[i]==0&&z==0)
		{
			c=arr[i];
			printfa(c);
			z=1;
		}
		else if(arr[i]!=0)
		{
			c=arr[i];
			printfa(c);
			printfb(b);
			z=0;
		}
		b--;
	}
	system("pause");
	return 0;
}