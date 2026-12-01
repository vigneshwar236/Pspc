#include<stdio.h>
int main()
{
	int a,b,sum,sub,mult,mod;
	float div;
	printf("enter value to perform arihmatic\n");
	scanf("%d%d",&a,&b);
	sum=a+b;
	sub=a-b;
	mult=a*b;
	div=(float)a/b;
	printf("sum=%d\nsub=%d\nmult=%d\n",sum,sub,mult);
	printf("div=%f",div);
	return 0;
}
