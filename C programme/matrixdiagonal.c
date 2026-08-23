// programme to print diagonal of 5x5 matrix 
#include <stdio.h>

int main() {
  int a[5][5],i,j;
  printf("\n Enter the number of elements");
 for(i=0;i<5;i++)
 {
     for(j=0;j<5;j++)
     {
         printf("\n Enter NUmbers in Pocket[%d][%d]",i,j);
         scanf("%d",&a[i][j]);
     }
 }
 printf("\n The Matrix is...\n");
 printf("\n");
 for(i=0;i<5;i++)
 {
     for(j=0;j<5;j++)
     {
         printf("%3d",a[i][j]);
     }
     printf("\n");
 }
 printf("\n Diagonal Elements of Matrix..");
 for(i=0;i<5;i++)
 {
     for(j=0;j<5;j++)
     {
         if(i==j)
         {
             printf("%3d",a[i][j]);
         }
     }
 }

    return 0;
}
