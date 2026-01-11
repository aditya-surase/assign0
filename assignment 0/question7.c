#include<stdio.h>

int main(){

    int minutes = 367;
    int hours;
    int remain_minutes;

    hours= minutes/60;
    remain_minutes= minutes%60;

    printf("hours is %d and remain minutes is %d",hours,remain_minutes);


}