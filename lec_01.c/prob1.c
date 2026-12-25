//WAP to find area of a rectangle
#include <stdio.h>
int main(){
    float length, breadth;

    printf("Enter length");
    scanf("%f",&length);

    printf("Enter breadth");
    scanf("%f",&breadth);

    float area;
    area=length*breadth;
    printf("Area of rectangle %f",area);

    return(0);
}