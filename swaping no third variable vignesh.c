#include<stdio.h>
int main()
{
	float a,b;
	printf("enter values of a and b\n");
	scanf("%f%f",&a,&b),
	a=a+b;
	b=a-b;
	a=a-b;
	printf("swaping of two numbers:a=%f b=%f",a,b);
	return 0;
}
