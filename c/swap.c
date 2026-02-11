#include<stdio.h>>
int main()

// {
//     int a,b,temp;
//     scanf("\n%d%d",&a,&b);
//     printf("\n%d",a);
//     printf("\n%d",b);
//     temp=a;
//     a=b;
//     b=temp;
//     printf("\n%d\n%d",a,b);
//     return 0;

// }


{
    int a,b,sum;
    scanf("\n%d %d",&a,&b);
    sum=a+b;
    a=sum-a;
    b=sum-b;
    printf("\n%d %d",a,b);
}