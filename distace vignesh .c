#include<stdio.h>
#include<math.h>
int main()
{
	float x1,y1,x2,y2,D;
	printf("enter  2 points\n");
	scanf("%f%f%f%f",&x1,&y1,&x2,&y2);
	D=sqrt(pow(x2-x1,2)+pow(y2-y1,2));
	printf("distance=%f",D);
	return 0;
}
