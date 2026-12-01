#include<stdio.h>
int swap(int n,int m)
{
	int temp;
	temp=n;
	n=m;
	m=temp;
	printf("after swaping x=%d and y=%d\ne",n,m);
}
int main()
{
	int n,m;
	printf("enter two numbers to swap\n");
	scanf("%d%d",&n,&m);
	printf("before swaping x=%d and y=%d\n",n,m);
	swap(n,m);
	
	return 0;
}
