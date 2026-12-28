//WAP to calc factorial of a given no. using for loop

#include <stdio.h>
int main(){
    int n,f=1;
    printf("Enter a no:");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        f=f*i;
    }
printf("%d",f);

}