//WAP to check whether a no. is prime or not using while loop

#include <stdio.h>
int main(){
    int n,i=2,c=0;
    printf("Enter a no:");
 
    scanf("%d",&n);

    while(i<n){
        if(n%i==0){
            c++;
        }
        i++;
    }

    if(c==0){
        printf("It's prime");
    }
    else{
        printf("It's not prime");
    }

}