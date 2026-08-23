#include<stdio.h>
int main()
{
	float a,b,add,sub,multi,div;
	printf("\n Enter the first number:");
	scanf("%f",&a);
	printf("\n Enter the Second number:");
	scanf("%f",&b);
	add=a+b;
	sub=a-b;
	multi=a*b;
	div=a/b;
	printf("\n The Result of Addition is=%f",add);
	printf("\n The Result of Subtraction is=%f",sub);
	printf("\n The Result of Multiplication is=%f",multi);
	printf("\n The Result of Division is=%f",div);
	return 0;
	
	
	
}
