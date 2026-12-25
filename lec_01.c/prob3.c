//WAP to convert Celsius to Fahrenheit
#include<stdio.h>
int main(){
    float c,f;
    printf("Enter temp in celsius:");
    scanf("%f",&c);

    f=(c*1.8)+32;
    printf("%fC is %fF",c,f);
    return(0);

}