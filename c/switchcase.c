#include <stdio.h>
int main(){
    int a,b,c;
    char ch;
    scanf("\n%d%d",&a,&b);
    scanf(" %c",&ch);
    switch(ch){
        case '+':c=a+b;printf("sum=%d",c);break;
        case '-':c=a-b;printf("difference=%d",c);break;
        case '*':c=a*b;printf("multiply=%d",c);break;
        case '/':c=a/b;printf("divide=%d",c);break;
        default :printf("invalid");
        
    }
    return 0;
}