//WAP to check whether a char is lowercase
//using ASCII VALS


#include<stdio.h>
int main(){
    char ch;
    printf("Enter a character:");
    scanf("%c",&ch);

    int val=ch;
    
    if (val>96 && val<=122){
        printf("lowercase");
    }
    else if (val>64 && val<=90){
        printf("uppercase");
    }
    else{
        printf("Not a valid char");
    }
}

