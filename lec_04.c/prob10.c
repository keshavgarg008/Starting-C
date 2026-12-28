//WAP to check whether a no. is prime or not using for loop

#include <stdio.h>
int main(){
    int n,c=0;
    printf("Enter a no:");
 
    scanf("%d",&n);

    for(int i=2;i<n;i++){
        if(n%i==0){
            c++;
        }
    }

    if(c==0){
        printf("Prime");
    }
    else{
        printf("Not Prime");
    }


}