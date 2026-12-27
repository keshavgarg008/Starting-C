#include <stdio.h>
int main(){
    int i,c,a=1;
    printf("Enter a no.:");
    scanf("%d",&i);

    c=i;

    while(a<11){
        printf("%d into %d = %d\n",c,a,i);
        a++;
        i=i+c;
    }

}