/*wap to swap between two number using a third value*/
#include<stdio.h>
int main()
{
    int a,b,temp;
    a=10;
    b=20;
    printf("\n Before swaping a=%d and b=%d",a,b);
    temp=a;
    a=b;
    b=temp;
    printf("\n After swaping a=%d and b=%d",a,b);
    return 0;
    
}