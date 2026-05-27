#include<iostream>
#include<stdio.h>
#include<string.h>
using namespace std;
void B(char arr[100],int next[100])
{
	int i=0;
	int j=-1;
	int z=strlen(arr);
	next[0]=-1;
	while(i<z-1)
	{
		if(arr[i]==arr[j]||j==-1)
		{
			i++;
			j++;
			next[i]=j;
			next[i+1]=-2;
		}
		else
			j=next[j];
	}
}
int main()
{
	int i;
	char arr[100]={0},brr[100]={0};
	int next[100]={0};
	cin>>arr;
	cin>>brr;
	B(brr,next);
	for(i=0;;i++)
		if(next[i]!=-2)
		{
			if(i==0)
				cout<<next[i];
			else
				cout<<","<<next[i];
		}	
		else
			break;
	cout<<endl;
	if(strcmp(arr,brr)!=NULL)
		cout<<"YES";
	else
		cout<<"NO";
	return 0;
}

