//WAP to calc SI
#include<stdio.h>
int main(){
    int p,r,t,si;
    printf("Priciple Amount:");
    scanf("%d",&p);
    printf("Rate of interest:");
    scanf("%d",&r);    
    printf("No. of years:");
    scanf("%d",&t);
    
    si=p+(p*r*t)/100;
    printf("%dRs invested at %d percent rate of interest gives %dRs after %d years",p,r,si,t);
    return(0);
}
