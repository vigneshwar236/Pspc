#include<stdio.h>
void boub(int a[],int n)
{
	int i,j,temp;
	for(i=0;1<n-1;i++)
	{
		for(j=0;j<n-i-1;j++)
		{
			if(a[j]>a[j+1])
			{
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	printf("the sorter array :");
	for(i=0;i<n;i++)
	{
		printf("%d\t",a[i]);
	}
}
int search(int a[],int n,int key)
{
	int i;
	for(i=0;i<n;i++)
	{
		if(a[i]==key)
		return i;
	}
	if(i>=n)
	return 0;
}
int main()
{
	int a[100],n,i,op,s,pos;
	printf("enter no. of array values\n");
	scanf("%d",&n);
	printf("enter %d elements to the array\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("enter 1 for sort, 2 for search and 3 for exit\n");
	scan("%d",&op);
	switch(op)
	{
		case 1:boub(a,n);
		break;
		case 2:printf("enter elements to search\n");
		scanf("%d",&s);
		pos=search(a,n,s);
		if(pos=-1)
		printf("element not found\n");
		else
		printf("found at %d\n",pos);
		break;
		case 3:exit(0);
	}
	return 0;
}
