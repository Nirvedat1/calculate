#include<stdio.h>

int main(){

float a,b;
char c;

printf("enter 2 numbers=");
scanf("%f %f",&a,&b);
printf("enter operator=");
scanf(" %c",&c);
switch(c){
    case '+':
    printf("ans=%f",a+b);
    break;
    case '-':
    printf("ans=%f",a-b);
    break;
    case '*':
    printf("ans=%f",a*b);
    break;
    case '/':
    printf("ans=%f",a/b);
    break;
    default:
    printf("invalid operator");
    break;
}

}


