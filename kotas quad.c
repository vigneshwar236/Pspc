#include<stdio.h>
#include<math.h>
int main ()
{
	float a,b,c,discriminant,root1,root2,realpart, imgpart;
	printf("enter coffecients a b and c\n");
	scanf("%f%f%f",&a,&b,&c);
	discriminant=b*b-4*a*c;
	if (discriminant>0){
		//real and distinct roots
		root1=(-b+sqrt(discriminant)/2*a);
		root2=(-b-sqrt(discriminant)/2*a);
		printf("roots are real and different ./n");
		printf("root1=%f",root1);
		printf("root2=%f",root2);
	} else if (discriminant=0) {
		//real and equal roots
		root1=root2=-b/2*a;
		printf("roots and real and equal\n");
		printf("root1=root2=%f\n",root1,root2);
	} else {
		//complex roots
		realpart=-b/2*a;
		imgpart=sqrt(-discriminant)/2*a;
		printf(" roots are complex and different\n");
		printf("root1=%f + %fi\n",realpart,imgpart);
		printf("root2=%f - %fi\n",realpart,imgpart);
	} return 0;
}
