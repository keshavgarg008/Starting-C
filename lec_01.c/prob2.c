//WAP to calc volume of cylinder
#include<stdio.h>
int main(){
    float r,h,vol;
    printf("Enter radius:");
    scanf("%f",&r);
    printf("Enter height:");
    scanf("%f",&h);
    
    vol=r*r*h*3.14;
    printf("Volume of with height %f and radius %f is :%f",h,r,vol);
    return(0);
}