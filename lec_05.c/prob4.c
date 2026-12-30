//WAP to find grav force by getting mass as input using a user defn force(m) func

#include<stdio.h>

float force(int m);

float force(int m){
    return(m*9.8);
}

int main(){
    int m;
    printf("Enter mass(in kg):\n");
    scanf("%d",&m);

    printf("Force is %0.2fN",force(m));
}