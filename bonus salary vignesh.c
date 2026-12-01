#include<stdio.h>
int main()
{
	float b,S,TS;
	printf("enter s\n");
	scanf("%f",&S);
	b=S*10.0/100.0;
	TS=S+b;
	printf("bonus=%f\n",b);
	printf("total salary=%f",TS);
	return 0;
}
