#include<stdio.h>
int main()
{
	int m;
	printf("enter number to print fibonacii\n");
	scanf("%d",&m);
	fibonacii(m);
	return 0;
}
void fibonacii(int n)
{
	int i,F=0,S=1,T;
	for(i=1;i<=n;i++)
	{
		T=F+S;
		F=S;
		S=T;
		printf("%d ",T);
	}
}
