/*
WAP to find grade acc to marks:
        100-90>A
        90-80 >B
        80-65 >C
        65-50 >D
        50-35 >E
        35-0  >F
*/

#include <stdio.h>
int main(){
    int marks;
    printf("Enter marks:");
    scanf("%d",&marks);

    if(marks>=90)
    {
        printf("Grade:A");
    }
    else if (marks>=80 && marks<90)
    {
        printf("Grade:B");
    }
    else if (marks>=65 && marks<80)
    {
        printf("Grade:C");
    }
    else if (marks>=50 && marks<65)
    {
        printf("Grade:D");
    }
    else if (marks>=35 && marks<50)
    {
        printf("Grade:E");
    }
    else
    {
        printf("Grade:F");
    }
}