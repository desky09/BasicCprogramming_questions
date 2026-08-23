#include<stdio.h>
int main()
{
    int a,b,small;
    printf("\n Enter the First NO:");
    scanf("%d",&a);
    printf("\n Enter the second NO:");
    scanf("%d",&b);
    small=(a<b)?a:b;
    printf("\n The Smallest number between the two number is = %d",small);
    return 0;

}
