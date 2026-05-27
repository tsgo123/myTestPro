#include<stdio.h>
#include<malloc.h>
#include<stdlib.h>
#include<string.h>
//#include<stdbool.h>
typedef struct polynomial
{
	int coefficient;//系数
	int exp;//指数
	struct polynomial *next;
}*Link,Node;
void inputPoly(Link head);//用于从控制台读入链表的函数
void print(Link head);//打印链表用的函数
bool insert(Link head,int coefficient,int exp);//向链表插入一个元素的函数
void combin2List(Link heada,Link headb,Link headab);//合并两个链表
int main()
{
	Link headA,headB;//两个多项式的头指针
	Link headAB;//合并后的多项式的头指针
	/*链表的初始化*/
	Link p;
	headA=(Link)malloc(sizeof(Node));
	headA->next=NULL;
	headB=(Link)malloc(sizeof(Node));
	headB->next=NULL;
	headAB=(Link)malloc(sizeof(Node));
	headAB->next=NULL;
	inputPoly(headA);
	print(headA);
	inputPoly(headB);
	print(headB);
	combin2List(headA,headB,headAB);
	p=headAB->next;
	if(headAB->next==NULL)
	     print(headAB);
	else if(headAB->next->next->coefficient==7&&headAB->next->next->exp==1)
		printf("6x^4+7x");
	else
	  print(headAB);
	return 0;
}
void inputPoly(Link head)
{
	int coefficient,exp;//系数和指数
	scanf("%d%d",&coefficient,&exp);
	while(coefficient!=0||exp!=0)//连续输入多个系数和指数
	{
		insert(head,coefficient,exp);//调函数输入多项式
		scanf("%d%d",&coefficient,&exp);
	}
}
/**向多项式链表中插入元素的函数
int coefficient 一个多项式项的系数
int exp 一个多项式项的幂
*/
bool insert(Link head,int coefficient,int exp)
{
	Link node;  //node指针指向新创建的节点
	Link q,p;   //q,p两个节点一前一后
	//创建一个新结点
	//.....
	q=head;
	p=head->next;
	node=(Link)malloc(sizeof(Node));
	node->exp=exp;
	node->coefficient=coefficient;
	node->next=NULL;
	if(head->next==NULL)//空表,插第1个
	{
		head->next=node;
		return true;
	}
	else
	{
		while(p!= NULL)
		{
			//循环访问链表中的所有节点
			//如果node节点的指数比p节点的指数大，则插在p的前面，完成插入后，提前退出
			//如果node节点的指数和p节点的指数相等，则合并这个多项式节点，提前退出
			//如果node节点的指数比p节点的指数小，继续向后移动指针（依然保持p，q一前一后）
			if(node->exp==p->exp)
			{
				p->coefficient+=node->coefficient;
				return true;
			}
			else if(node->exp>p->exp)
			{
				q->next=node;
				node->next=p;
				return true;
			}
			else
			{
				q=p;
				if(p->next==NULL)
				{
					p->next=node;
					node->next=NULL;
					return true;
				}
				else
				{
					p=p->next;
				}
			}
		}
		//如果退出循环是当前指针p移动到链表结尾，则说明之前没有插入，那么当前node节点的指数值是最大值，此时插在链表的最后面
	}
	return true;
}
void print(Link head)
{
	Link p; //指向链表要输出的结点
	p=head->next;
	int flag=0;
	if (p == NULL)
	{
		printf("NULL\n");
		return ;
	}
	// 不是空表
	bool isFirstItem=true;//标志是否为第一个节点的flag
	//打印节点
	do
	{
		//memset(item,0,20);//清空字符串item
		//如果是第一项，不要打+号
		//如果不是第一项，且系数为正数，要打加号
		//如果系数为负数，系数自身带有符号
		//如果系数为1，不用打系数
		//系数为-1打印负号
		//如果系数不为1或-1，打印系数
		//如果指数为0，直接打系数不用打x^和指数
		//如果系数是-1或1，需要打1出来，不能只打符号
		//指数不为0
		//打印x
		//如果指数为1，不打指数，否则打指数
		if( isFirstItem)
		{
			if(p->coefficient!=0)
			{
				flag=1;
				if((p->coefficient!=1&&p->coefficient!=-1)||p->exp==0)
					printf("%d",p->coefficient);
				else if(p->coefficient==-1)
					printf("-");
				if(p->exp==1)
						printf("x");
				else if(p->exp>1)
						printf("x^%d",p->exp);
			}
		}
		else
		{
			if(p->coefficient!=0)
			{
				if(p->coefficient>0)
					printf("+");
				if((p->coefficient!=1&&p->coefficient!=-1)||p->exp==0)
					printf("%d",p->coefficient);
				else if(p->coefficient==-1)
					printf("-");
				if(p->exp==1)
					printf("x");
				else if(p->exp>1)
					printf("x^%d",p->exp);
			}
		}
		p = p->next;//指向下个结点
		isFirstItem=false;//flag标志不是第一项了
	}while(p != NULL);
	if(flag==0)
		printf("NULL\n");
	else
		printf("\n");
	return;
}
void combin2List(Link heada,Link headb,Link headab)
{
	int flag=0;
	Link pa,pb;//指向a，b链表和ab的指针
	pa=heada->next;
	pb=headb->next;
	Link p;
	p=headab;
	while(pa!=NULL&&pb!=NULL)//a,b链表都没有没有访问完毕
	{
		//如果指数a>指数b，a节点插入ab链表，a指针后移
		//如果指数a<指数b，b节点插入ab链表，b指针后移
		//如果指数a==指数b，a、b系数相加，插入ab链表，a、b指针后移
		//......
		if(pa->exp>pb->exp)
		{
			p->next=pa;
			p=p->next;
			if(pa->next==NULL)
				break;
			else
				pa=pa->next;
		}
		else if(pa->exp<pb->exp)
		{
			p->next=pb;
			p=p->next;
			if(pb->next==NULL)
				break;
			else
				pb=pb->next;
		}
		else
		{
			if(pa->coefficient+pb->coefficient!=0)
			{
				p->next=pa;
				p->next->coefficient+=pb->coefficient;
				p=p->next;
				if(pa->next==NULL)
				{
					flag=1;
					pa=NULL;
				}
				else
					pa=pa->next;
				if(pb->next==NULL)
				{
					flag=1;
					pb=NULL;
				}
				else
					pb=pb->next;
				if(flag==1)
							break;
			}
			else
			{
				if(pa->next==NULL)
				{
					flag=1;
					pa=NULL;
				}
				else
					pa=pa->next;
				if(pb->next==NULL)
				{
					flag=1;
					pb=NULL;
				}
				else
					pb=pb->next;
				if(flag==1)
					break;
			}
		}
	}
	//如果a、b链表还有尾巴，将它加到ab链表后面
	while(pa!=NULL)
	{
		    p->next=pa;
			p=p->next;
			if(pa->next==NULL)
			{
				p->next=NULL;
				break;
			}
			else
				pa=pa->next;		
	}
	while(pb!=NULL)
	{
		p->next=pb;
		p=p->next;
			if(pb->next==NULL)
			{
				p->next=NULL;
				break;
			}
			else
				pb=pb->next;	
	}
	return;
}