//WAP to check whether a number is divisible by 9 or not
#include <stdio.h>
int main(){
    int n;
    printf("Enter a integer:");
    scanf("%d",&n);
    if (n%9==0){
        printf("Yes");
    } else{
        printf("No");
    }
    return 0;
}