#include <stdio.h>

int main() 
{
    int marks;
    
    // Taking input from user
    printf("Enter the marks obtained: ");
    scanf("%d", &marks);
    
    // Checking the grade using else-if ladder
    if (marks >= 80 && marks <= 100) 
	{
        printf("First Division\n");
    } 
	else if (marks >= 70 && marks < 80) 
	{
        printf("Second Division\n");
    } 
	else if (marks >= 60 && marks < 70) 
	{
        printf("Third Division\n");
    } 
	else if (marks >= 0 && marks < 60) 
	{
        printf("Fail\n");
    } 
	else 
	{
        printf("Invalid marks entered. Please enter marks between 0 and 100.\n");
    }
    
    return 0;
}

