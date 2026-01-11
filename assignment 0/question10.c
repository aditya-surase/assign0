#include<stdio.h>

int main(){

    int marathi =87;
    int english = 98;
    int math = 78;
    int science = 67;
    int history= 87;
    int total_marks;
    float percentage;

    total_marks= marathi+english+math+science+history;
    percentage= total_marks/5;

    printf("total marks is %d and percentage is %f",total_marks,percentage);
}