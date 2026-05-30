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
	int i=0,j=0,flag=0;
	char ch;
	stack<double> q;
	double a,b;
	char arr[100][100]={0};
	while(scanf("%c",&ch)&&ch!='\n')
	{
		if(ch!=' '&&ch!='+'&&ch!='*'&&ch!='/'&&ch!='-')
		{
			arr[i][j]=ch;
			j++;
			flag=1;
		}
		else if(ch==' '&&flag==1)
		{
			q.push(atof(arr[i]));
			i++;
			j=0;
			flag=0;
		}
		else if(ch!=' ')
		{
			b=q.top();
			q.pop();
			a=q.top();
			q.pop();
			q.push(jisuan(a,b,ch));
			flag=0;
		}
	}
	printf("%g",q.top());
	return 0;
}


