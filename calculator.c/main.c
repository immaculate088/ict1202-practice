
#include<stdio.h>
int main(void)
{
    int num1,num2,sum,diff,product,remainder,quotient;
    printf("ENTER FIRST NUMBER:");
    scanf("%d",&num1);
    printf("ENTER SECOND NUMBER:");
    scanf("%d",&num2);

    sum = num1 + num2;
    diff = num1 - num2;
    product = num1 * num2;
    remainder = num1 % num2;
    quotient = num1 / num2;
    printf("%d + %d = %d",num1,num2,sum);
    printf("\n%d - %d = %d",num1,num2,diff);
    printf("\n%d * %d = %d",num1,num2,product);
    printf("\n%d %% %d = %d",num1,num2,remainder);
    printf("\n%d / %d = %d",num1,num2,quotient);
    return 0;
}

