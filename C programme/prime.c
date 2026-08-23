#include<stdio.h>
int main()
{
	int i,n,flag=0;
	printf("\n Enter any positive number:");
	scanf("%d",&n);
	if(n==0||n==1)
	{
		flag=1;
		
	}
	for(i=2;i<n;i++)
	{
		if(n%i==0)
	
	
	flag=1;
	break;
}
	
	if(flag==0)
	{
		printf("\n The number is a prime number %d",n);
	}
	else
	{
		printf("\n The number is not a prime number %d",n);
	}
	return 0;


}
