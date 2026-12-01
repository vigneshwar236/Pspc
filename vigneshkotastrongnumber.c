#include<stdio.h>
int main()
{
	int m;
	printf("enter a number\n");
	scanf("%d",&m);
	strong(m);
	return 0;
}
int strong(int n)
{
	int m,p=0,rem,fact;
	for(;n>0;n/10)
	{
		rem=m%10;
		fact=factorial(rem);
		p=p+fact;
	}
	if(p==n)
	printf("the given number is a strong number");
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
