#include<stdio.h>
int main()
{
    int a,b,c;
    printf("\n Enter the first Number:");
    scanf("%d",&a);
    printf("\n Enter the Second Number:");
    scanf("%d",&b);
    printf("\n Enter the Third Number:");
    scanf("%d",&c);
    printf("\n The Smallest Number among Three is ");
    if (a<b)
    {
    	if(a<c)
    	{
    		printf("%d",a);
		}
		else
		{
			printf("%d",c);
		}
	}
	else
	{
		if(b<c)
		{
			printf("%d",b);
		}
		else
		{
			printf("%d",c);
		}
	}
	return 0;
    
}


