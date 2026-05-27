#include<stdio.h>
#include<stdlib.h>
void Printf(int z,char brr[3][12],int i)
{
	int x,y,m,n;
	char arr[3][3];
	if(z==0)
	{
		arr[0][0]=' ';
		arr[0][1]='_';
		arr[0][2]=' ';
		arr[1][0]='|';
		arr[1][1]=' ';
		arr[1][2]='|';
		arr[2][0]='|';
		arr[2][1]='_';
		arr[2][2]='|';
		for(x=0;x<3;x++)
		{
			for(y=0,m=i;y<3;y++,m++)
			{
				brr[x][m]=arr[x][y];
			}
		}
	}
	else if(z==1)
	{
		arr[0][0]=' ';
		arr[0][1]=' ';
		arr[0][2]=' ';
		arr[1][0]=' ';
		arr[1][1]='|';
		arr[1][2]=' ';
		arr[2][0]=' ';
		arr[2][1]=' ';
		arr[2][2]='|';
		for(x=0;x<3;x++)
		{
			for(y=0,m=i;y<3;y++,m++)
			{
				brr[x][m]=arr[x][y];
			}
		}
	}
	else if(z==2)
	{
    	arr[0][0]=' ';
		arr[0][1]='_';
		arr[0][2]=' ';
		arr[1][0]=' ';
		arr[1][1]='_';
		arr[1][2]='|';
		arr[2][0]='|';
		arr[2][1]='_';
		arr[2][2]=' ';
		for(x=0;x<3;x++)
		{
			for(y=0,m=i;y<3;y++,m++)
			{
				brr[x][m]=arr[x][y];
			}
		}
	}
	else if(z==3)
	{
    	arr[0][0]=' ';
		arr[0][1]='_';
		arr[0][2]=' ';
		arr[1][0]=' ';
		arr[1][1]='_';
		arr[1][2]='|';
		arr[2][0]=' ';
		arr[2][1]='_';
		arr[2][2]='|';
		for(x=0;x<3;x++)
		{
			for(y=0,m=i;y<3;y++,m++)
			{
				brr[x][m]=arr[x][y];
			}
		}
	}
	else if(z==4)
	{
    	arr[0][0]=' ';
		arr[0][1]=' ';
		arr[0][2]=' ';
		arr[1][0]='|';
		arr[1][1]='_';
		arr[1][2]='|';
		arr[2][0]=' ';
		arr[2][1]=' ';
		arr[2][2]='|';
		for(x=0;x<3;x++)
		{
			for(y=0,m=i;y<3;y++,m++)
			{
				brr[x][m]=arr[x][y];
			}
		}
	}
	else if(z==5)
	{
		arr[0][0]=' ';
		arr[0][1]='_';
		arr[0][2]=' ';
		arr[1][0]='|';
		arr[1][1]='_';
		arr[1][2]=' ';
		arr[2][0]=' ';
		arr[2][1]='_';
		arr[2][2]='|';
		for(x=0;x<3;x++)
		{
			for(y=0,m=i;y<3;y++,m++)
			{
				brr[x][m]=arr[x][y];
			}
		}
	}
	else if(z==6)
	{
    	arr[0][0]=' ';
		arr[0][1]=' ';
		arr[0][2]=' ';
		arr[1][0]='|';
		arr[1][1]='_';
		arr[1][2]=' ';
		arr[2][0]='|';
		arr[2][1]='_';
		arr[2][2]='|';
			for(x=0;x<3;x++)
		{
			for(y=0,m=i;y<3;y++,m++)
			{
				brr[x][m]=arr[x][y];
			}
		}
	}
	else if(z==7)
	{
    	arr[0][0]=' ';
		arr[0][1]='_';
		arr[0][2]=' ';
		arr[1][0]=' ';
		arr[1][1]=' ';
		arr[1][2]='|';
		arr[2][0]=' ';
		arr[2][1]=' ';
		arr[2][2]='|';
		for(x=0;x<3;x++)
		{
			for(y=0,m=i;y<3;y++,m++)
			{
				brr[x][m]=arr[x][y];
			}
		}
	}
	else if(z==8)
	{
    	arr[0][0]=' ';
		arr[0][1]='_';
		arr[0][2]=' ';
		arr[1][0]='|';
		arr[1][1]='_';
		arr[1][2]='|';
		arr[2][0]='|';
		arr[2][1]='_';
		arr[2][2]='|';
		for(x=0;x<3;x++)
		{
			for(y=0,m=i;y<3;y++,m++)
			{
				brr[x][m]=arr[x][y];
			}
		}
	}
	else if(z==9)
	{
    	arr[0][0]=' ';
		arr[0][1]='_';
		arr[0][2]=' ';
		arr[1][0]='|';
		arr[1][1]='_';
		arr[1][2]='|';
		arr[2][0]=' ';
		arr[2][1]=' ';
		arr[2][2]='|';
		for(x=0;x<3;x++)
		{
			for(y=0,m=i;y<3;y++,m++)
			{
				brr[x][m]=arr[x][y];
			}
		}
	}
}
int main()
{
	char brr[3][12]={0};
	int i,j,a=0,b=0,n,m,c=0,d=0;
	scanf("%d:%d",&n,&m);
	b=n%10;
	if(a!=n)
	{
		a=(n-b)/10;
	}
	d=m%10;
	if(d!=m)
	{
		c=(m-d)/10;
	}
	Printf(a,brr,0);
	Printf(b,brr,3);
	Printf(c,brr,6);
	Printf(d,brr,9);
	for(i=0;i<3;i++)
	{
		for(j=0;j<12;j++)
		{
			printf("%c",brr[i][j]);
		}
		printf("\n");
	}
	system("pause");
	return 0;
}