#include<stdio.h>
int main()
{
    int p,t;
    float r,si;
    printf("\n Enter the value of Principle,Rate of Interest,No of years:");
    scanf("%d %f %d",&p,&r,&t);
    si=p*r*t/100;
    printf("\n The Simple Interest is=%f",si);
    return 0;
}
