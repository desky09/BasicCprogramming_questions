#include<stdio.h>
int main()
{
    int a,b,large;
    printf("\n Enter the First NO:");
    scanf("%d",&a);
    printf("\n Enter the second NO:");
    scanf("%d",&b);
    large=(a>b)?a:b;
    printf("\n The Largest number between the two number is = %d",large);
    return 0;

}
