//WAP to calc factorial of a given no. using while loop

#include <stdio.h>

int main(){
    int n,f=1,i=1;
    printf("Enter a no:");
    scanf("%d",&n);

    while(i<=n){
        f=f*i;
        i++;
    }
printf("%d",f);
}

