#include<stdio.h>
int prime(int n)
{
	int i,c=0;
	for(i=1;i<=n;i++)
	{
		if(n%i==0)
		c++;
	}
	if(c==2)
	return 1;
}
int main()
{
	int n;
	printf("enter a number\n");
	scanf("%d",&n);
	if(prime(n)==1)
	printf("%d is a prime number\n",n );
	else 
	printf("%d is not a prime number\n",n);
	return 0;
}
