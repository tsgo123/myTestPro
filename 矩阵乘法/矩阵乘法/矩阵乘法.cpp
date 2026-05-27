#include<stdio.h>
#include<stdlib.h>
int main()
{
	int arr[101][101]={0},brr[101][101]={0},crr[101][101]={0},n,m,k,i,a,b=0;
	scanf("%d%d%d",&n,&m,&k);
	for(i=0;i<n;i++)
	{
		for(a=0;a<m;a++)
		{
			scanf("%d",&arr[i][a]);
		}
	}
	for(i=0;i<m;i++)
	{
		for(a=0;a<k;a++)
		{
			scanf("%d",&brr[i][a]);
		}
	}
	for(i=0;i<n;i++)
	{
		for(b=0; b<k;b++)
		{
			for(a=0;a<m;a++)
			{
				crr[i][b]+=arr[i][a]*brr[a][b];
			}
			printf("%d ",crr[i][b]);
		}
		printf("\n");
	}
	system("pause");
	return 0;
}