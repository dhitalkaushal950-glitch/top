#include<stdio.h>
int main()
{
    int a,b,sum,product;
    printf("enter the numbers");
    scanf("%d%d",&a,&b);
    sum = a+b;
    product = a*b;

    printf("sum = %d,product = %d\n", sum, product);
    return 0 ;

}