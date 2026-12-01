#include<stdio.h>
int main()
{
	int A;
	printf("enter the age \(A\)\n");
	scanf("%d",&A);
	if(A>=18) {
		printf("%d is eligible to vote",A);
	} else {
		printf("%d is not eligible to vote",A);
	} return 0;
}
