#include<stdio.h>
int main()
{
	int n=5,i,j;
	char st[5][30];
	for(i=0;i<5;i++)
	{for(j=0;st[i][j];j++)
	{
	scanf("%C",&st[i][j]);
	printf("%c",st[i][j]);
	}
	printf("\n");
	}
	return 0;
}
