#include<stdio.h >
int main()
{
	int a,b,temp;
	printf("\n Enter the Value of a:");
	scanf("%d",&a);
	printf("\n Enter the Value of b:");
	scanf("%d",&b);
	printf("\n Before Swapping  the value of a=%d and b=%d",a,b);
	temp=a;
	a=b;
	b=temp;
	printf("\n After Swapping  the value of a=%d and b=%d",a,b);
	return 0;
	
	
	
}
