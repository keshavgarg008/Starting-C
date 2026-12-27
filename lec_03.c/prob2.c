#include <stdio.h>
int main(){
    int s1,s2,s3,avg;
    printf("Math Marks:");
    scanf("%d",&s1);
    printf("Phy Marks:");
    scanf("%d",&s2);
    printf("Chem Marks:");
    scanf("%d",&s3);

    avg=(s1+s2+s3)/3;

    printf("----RESULT----\n");
    printf("Percentage%d%%\n",avg);

    if(s1>33&&s2>33&&s3>33&&avg>40){
        printf("PASS");
    }
    else{
        printf("FAIL");
    }
}