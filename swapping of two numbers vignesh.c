#include<stdio.h>
int main()
{
	float a,b,temp;
	printf("Enter a and b\n");
	scanf("%f%f",&a,&b);
	temp=a;
	a=b;
	b=temp;
	printf("after swapping: a=%f,b=%f",a,b);
	return 0;
}
