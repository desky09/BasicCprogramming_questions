#include<stdio.h>
int main()
{
	int a,b;
	printf("\n Enter the value of a:");
	scanf("%d",&a);
	printf("\n Enter the value of b:");
	scanf("%d",&b);
	printf("\n Before Swapping the value  a=%d and b=%d",a,b);
	a=a+b;
	b=a-b;
	a=a-b;
	printf("\n After Swapping the value of a=%d and b=%d",a,b);
	return 0;
	
}
