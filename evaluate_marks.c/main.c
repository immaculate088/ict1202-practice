#include<stdio.h>
int main(void)
{
    int marks;
    printf("ENTER YOUR MARKS:");
    scanf("%d",&marks);

    if(marks >= 50)
        printf("You have passed!");
    else
        printf("You have to retake!");
    return 0;
}
