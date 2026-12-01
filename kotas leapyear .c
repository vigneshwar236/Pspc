#include<stdio.h>
int main ()
{
	int Y;
	printf("enter the year \(Y\)\n");
	scanf("%d",&Y);
	if(Y%4==0){
		printf("%d is leap year",Y);	
	} else {
		printf("%d is not a leap year",Y);
	} return 0;
	
}
