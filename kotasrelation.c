#include<stdio.h>
int main()
{
	int a,b;
	printf("enter values to perform relation operation\n");
	scanf("%d%d",&a,&b);
	printf("%d>%d=%d\n",a,b,a>b);
	printf("%d<%d=%d\n",a,b,a<b);
	printf("%d>=%d=%d\n",a,b,a>=b);
	printf("%d<=%d=%d\n",a,b,a<=b);
	printf("%d==%d=%d\n",a,b,a==b);
	printf("note:in above result \'1\'is true and \'0\' is false");
	return 0;	
}
