// Q13: Write a program to input a year and check whether it is a leap year or not using conditional statements.
#include<stdio.h>
int main(){
    int n;
    printf("Enter year : ");
    scanf("%d",&n);
    if(n%4 == 0){
        printf("%d is leapyear",n);
    }
    else{
        printf("%d is not a leapyear",n);
    }
    return 0;
}
