//WAP to cal the sum of the numbers in the table of nat no. n

#include <stdio.h>
int main(){
    int n,s=0;
    printf("Enter a no.");
    scanf("%d",&n);

    for (int i=1;i<=10;i++){
        s=s+i*n;
    }
printf("%d",s);
}