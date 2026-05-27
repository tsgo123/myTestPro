
#include<stdio.h>
#include<stdlib.h>
int main()
{
	int arr[210]={0},a,b,n,i,c,num=0;
	scanf("%d",&n);
	for(i=0;i<4;i++)
	{
		getchar();
		scanf("%d %d",&a,&b);
		for(c=a;c<=b;c++)
		{
			arr[c]=1;
		}
	}
	for(i=0;i<n;i++)
	{
		if(arr[i]==1)
		{
			num++;
		}

	}
	printf("%d",num);
	system("pause");
	return 0;
}