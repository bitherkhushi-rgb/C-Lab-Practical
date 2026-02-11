#include <stdio.h>
#include <math.h>
int main()

//for loop
// {
//     int i;
//     for(i=0;i<10;i+=2){
//         printf("\n%d",i);
//     }
// return 0;
// }


// {
//     int b,c;
    
//     for (b=1;b<11;b+=1){
//         c+=b;
        
//     }
//     printf("%d",c);
//     return 0;
// }


// {
//     int e,f;
//     f=3;
//     for (e=1;e<11;e++){
        
//         printf("\n%d*%d=%d",f,e,f*e);
//     }
//     return 0;
// }

// {
//     int g,h;
//     h=3;
//     for(g=1;g<11;g++){
//         printf(" %d",h*g);
//     }
//     return 0;
// }


// {
//     int i,j ,fact;
//     scanf("\n%d",&i);
//     fact=i;
    
//     for (j=1;j<i;j+=1){
      
//      fact=fact*j;
      
        
//     } 
   
//      printf("\n%d",fact);
//     return 0;
// }




//do while loop
// {
//     int a;
//     do{
//         a+=2;
//         printf("\n%d",a);
//     }
//     while
// }



//sum of digits of number
// {
//     int n1,sum1=0,temp,rev;
//     scanf("\n%d",&n1);
//     while (n1>0){
//     temp=n1%10;
//     rev=rev*10+temp;
//     sum1+=temp;
//     n1/=10;}
//     printf("SUM=%d",sum1);
//     printf("\nREVERSE=%d",rev);
//     return 0;
// }




//number is prime
{int a,num1,count;
scanf("\n%d",&num1);
for(a=1;a<=num1;a++){
    if (num1%a==0){
        count+=1;}}
    if (count==2){
        printf("number is prime");
        }
    else{
        printf("number is not prime");
    }
    return 0;
}