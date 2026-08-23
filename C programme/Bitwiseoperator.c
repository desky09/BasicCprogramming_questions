#include<stdio.h>
int main()
{
	int a,b,result1,result2,result3,result4,result5,result6,result7,result8,result9,result10;
	printf("\n Enter the First Number:");
	scanf("%d",&a);
	printf("\n Enter the Second Number:");
	scanf("%d",&b);
	result1=a&b;
	result2=a|b;
	result3=a^b;
	result4=a<<b;
	result5=a>>b;
	result6=b&a;
	result7=b|a;
	result8=b^a;
	result9=b<<a;
	result10=b>>a;
	printf("\n BITWISE AND=%d",result1);
	printf("\n BITWISE OR=%d",result2);
	printf("\n BITWISE XOR=%d",result3);
	printf("\n BITWISE Left Shift=%d",result4);
	printf("\n BITWISE Right shift=%d",result5);
	printf("\n BITWISE AND=%d",result6);
	printf("\n BITWISE OR=%d",result7);
	printf("\n BITWISE XOR=%d",result8);
	printf("\n BITWISE Left Shift=%d",result9);
	printf("\n BITWISE Right Shift=%d",result10);
	return 0;
	

	
}
