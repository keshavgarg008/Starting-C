//WAP to find avg of 3 no.s usinf func

#include <stdio.h>

float avg(int,int,int);

float avg(int a,int b,int c) {
    return(a+b+c)/3.0;
}

int main(){

    int a,b,c;
    printf("Enter the first no.:\n");
    scanf("%d",&a);
    printf("Enter the second no.:\n");
    scanf("%d",&b);
    printf("Enter the third no.:\n");
    scanf("%d",&c);

    printf("%0.2f",avg(a,b,c));
    return 0;
}