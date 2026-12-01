#include<stdio.h>
#include<math.h>
int main()
{
	float A,P,r,CI,n,t;
	printf("enter  P,r,n,t\n");
	scanf("%f%f%f%f",&P,&r,&n,&t);
	A=P*n*t*(1+pow(r,n));
	printf("A=%f",A);"\n";
	printf("enter A,P\n");
	scanf("%f%f",&A,&P);
	CI=A-P;
	printf("compound intrest=%f",CI);
	return 0;
}
