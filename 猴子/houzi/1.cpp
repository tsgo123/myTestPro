#include<iostream>
#include<stack>
#include<stdio.h>
using namespace std;
double jisuan(double a,double b,char ch)
{
	switch(ch)
	{
	case'+':return a+b;
	case'-':return a-b;
	case'*':return a*b;
	case'/':return a/b;
	}
}
int main()
{
	int n,m,i,j=1;
	int arr[1000];
	cin>>n>>m;
	for(i=1;i<=n;i++)
		arr[i]=i;
	while(n!=1)
	{
		j--;
		if(m==n)
		{
			if(j+m==n)
			{
				j=j+m;
			}
			else
			{
				j=(j+m)%n;
			}
		}
		else
			if(j+m%n==n)
			{
				j=j+m%n;
			}
			else
			{
				j=(j+m%n)%n;
			}
		for(i=j;i<=n;i++)
		{
			arr[i]=arr[i+1];
		}
		n--;
	}
	for(i=1;;i++)
	{
		if(arr[i]!=0)
		{
			cout<<arr[i];
			break;
		}
	}
	return 0;
}