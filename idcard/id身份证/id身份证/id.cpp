#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#define VALID 1//身份证号码合法
#define INVALID_DATE -1//身份证号码不合法，日期错误
#define INVALID_LENGTH -2//身份证号码不合法，长度错误
#define INVALID_NUMBER -3//身份证号码不合法，非法字符
#define INVALID_OTHER -4//身份证号码不合法，其他错误（保留，根据需要使用）
/*  checkChar函数：
    程序功能：检查所传入的身份证号码字符串是否符合格式要求
             （1）长度必须18位
              (2) 全部由数字组成，或者前17个字符是数字，第18个字符是X或x
    参数：传入一个身份证号码字符串
    返回值：返回检查状态，如果格式正确返回VALID，如果格式不正确，返回INVALID_NUMBER
*/
int checkChar(char *id)
{
    /*填写代码*/
	int len=strlen(id);
	if(len!=18)
	{
		return INVALID_LENGTH;
	}
	else
	{
		int i;
		for(i=0;i<17;i++)
		{
			if(id[i]>9+'0'||id[i]<0+'0')
			{
				return INVALID_NUMBER;
			}
		}
		if(id[17]!='X'&&id[17]!='x'&&(id[i]>9+'0'||id[i]<0+'0'))
		{
             	return INVALID_NUMBER;
		}
		return VALID;
	}
}
/*  checkDate函数：
    程序功能：检查所传入年月日是否是正确的年月日
             （1）年份要在合理范围
              (2) 月份和日期要是一个正确的日期
             （3）需要考虑闰年和平年的因素
    参数：传入年、月、日数据
    返回值：返回检查状态，如果年月日正确返回VALID，如果不正确，返回INVALID_DATE
*/
int checkDate(int year, int month, int day)
{
    /*填写代码*/
	int arr[12]={31,28,31,30,31,30,31,31,30,31,30,31};
	int brr[12]={31,29,31,30,31,30,31,31,30,31,30,31};
	if(year%4==0&&year%100!=0||year%400==0&&year%3200!=0)
	{
		if(month>12||day<0||day>brr[month-1])
		{
			return INVALID_DATE;
		}
		else
		{
			return VALID;
		}
	}
	else
	{
		if(month>12||day<0||day>arr[month-1])
		{
			return INVALID_DATE;
		}
		else
		{
			return VALID;
		}
	}
}
/*  getSubNumber函数：
    程序功能：从start开始，截取length个字符，形成子串。把子串转换为整数。
    参数：传入身份证字符串，start是截取字符串的起始位置，length是要截取的子串长度
    返回值：所截取的字串的数字值
*/
int getSubNumber(char *source,int start,int length)
{
    /*填写代码*/
	int a,i;
	char arr[19]={};
	for(i=0;i<length;i++)
	{
		arr[i]=source[start];
		start++;
	}
	a=atoi(arr);
	return a;
}
/*  checkCertificateID函数：
    程序功能：判断所传入的身份证号码是否合法。
    参数：传入身份证字符串
    返回值：检查身份证号码是否合法
*/
int checkCertificateID(char *id)
{
    int flag,year,month,day;  //flag标识身份证是否合法
    /*填写代码，通过调用前面定义的checkChar、getSubNumber、checkDate等函数，判断身份证号码是否合法*/
	if(checkChar(id)>0)
	{
	 year=getSubNumber(id,6,4);
	 month=getSubNumber(id,10,2);
	 day=getSubNumber(id,12,2);
	 if(checkDate(year,month,day)>0)
	 {
		 flag=1;
	 }
	 else
	 {
		 flag=2;
	 }
	}
	else
	{
		if(strlen(id)!=18)
		{
		flag=4;
		}
		else
		{
		flag=3;
		}
	}
	return flag;
}
/*  output函数：
    程序功能：输出身份证号码，身份证号码是否合法的不同状态，出生年月日和性别。
    参数：传入身份证字符串，和身份证是否合法的状态码
    返回值：无
    【输出形式】
    输出每个身份证号码处理后的信息。
    如果是正确的身份证号码，则先输出身份证号码，然后再输出出生日期，和持有人性别；
    如果是错误的身份证号码，则先输出身份证号码，然后再输出错误类别。
    错误类别分为：Invalid Date,Invalid Length,Invalid Number等。
    （因为希冀中文处理容易出问题，所以采用英文）
    【样例输出】
    例如输入的身份证号码是：430103198406301023，则输出为：
    ID Number: 430103198406301023, Birthdate: 1984.06.03, sex: female
    例如输入的身份证号码是：43010819830229102x，则输出为：
    ID Number: 43010819830229102x, Invalid Date
*/
void output(char *id, int flag){
    int year,month,day,sex;
    printf("-----------------------------\n");
    printf("ID Number: %s\n",id);
    switch (flag)
	{
	case 4:printf("Invalid Length");break;
	case 2:printf("Invalid Date");break;
	case 3:printf("Invalid Number");break;
    //根据VALID，INVALID_DATE，INVALID_LENGTH等不同的情况作出不同的输出处理
    }
    //获取year，month，day的值 
	 year=getSubNumber(id,6,4);
	 month=getSubNumber(id,10,2);
	 day=getSubNumber(id,12,2);

    if (flag == VALID)
	{
        printf("Birthdate: %d.%d.%d\n",year,month,day);
        //获取sex的值 
		if(id[16]%2==0)
		{
        printf("Sex      : Female ");
        //输出Female或Male 
		}
		else
		{
        printf("Sex      : Male ");
        //输出Female或Male 
		}
    }
    printf("\n");
}
int main()
{
    char id[5][19];
    int flag,i;
    int n;
    scanf("%d",&n);
	getchar();
    for (i=0; i<n; i++){
        gets(id[i]);
    }
    for (i=0; i<n; i++) {
        flag = checkCertificateID(id[i]);
        output(id[i],flag);
    }
    return 0;
}

