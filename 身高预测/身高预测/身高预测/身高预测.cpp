#include<stdio.h>
int main()
{
	double s,a,b;
	char c,d,e;
	scanf("%c",&c);
	getchar();
	scanf("%lf",&a);
	getchar();
	scanf("%lf",&b);
	getchar();
	scanf("%c",&d);
	getchar();
	scanf("%c",&e);
	if(c=='f')
	{
		s=(a*0.923+b)/2.0;
		if(d=='y')
		{
			s*=1.02;
		}
		if(e=='y')
		{
			s*=1.015;
		}
	}
	else if(c=='m')
	{
		s=(a+b)*0.54;
		if(d=='y')
		{
			s*=1.02;
		}
		if(e=='y')
		{
			s*=1.015;
		}
	}
	printf("%.0lf",s);
	return 0;
}