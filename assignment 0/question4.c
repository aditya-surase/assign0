//write a c program to swap two numbers using a temporary third variable
#include<stdio.h>

int main(){

    int a=10; int b=20; int temp;
    printf("before swaped a=%d,b=%d,",a,b);
    temp=a;
    a=b;
    b=temp;

    printf("after swaped a=%d,b=%d",a,b);
}