//WAP to find whether a year entered by the user is leap year or not

#include <stdio.h>
int main(){
    int year;
    printf("Enter year:");
    scanf("%d",year);

    /*
    if (year%4==0){
        if(year%100!=0){
            printf("Leap year");
        }
        else if (year%100==0 && year%400==0)
        {
            printf("Leap year");
        }
        
        else{
            printf("Not a leap year");
        }
    }
    else{
        printf("Not a leap year");
    }
    */

    if ((year%4==0 && year%100!=0) || year%400==0){
        printf("Leap year");
    }
    else{
        printf("Not a leap year");
    }
}

