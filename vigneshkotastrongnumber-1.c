#include<stdio.h>
int main()
{
	int m;
	printf("enter a number\n");
	scanf("%d",&m);
	
	if(strong(m)==1)
	printf("%d is a strong number\n",m);
	else
	printf("%d is not a strong number\n");
	return 0;
}
int strong(int n)
{   int a=n;
	int p=0,rem,fact;
	for(;n>0;n=n/10)
	{
		rem=n%10;
		fact=factorial(rem);
		p=p+fact;
	}
	if(p==a)
	return 1;
}
int factorial(int n)
{
	int i,fact=1;
	for(i=1;i<=n;i++)
	{
		fact=fact*i;
	}
	return fact;
}
