/*
WAP that generates a random number and the player guesses the no. 

If the player guesses a lower value the program says HIGHER!!!

Whereas if the player guesses a higher value the program says LOWER!!!

IF THE PLAYER GUESSES THE NO. THE PROGRAM SHOUTS BINGO!!! and tells no. of guesses the player took.
*/

#include <stdio.h>
//WAP to generate a random no. from 1 to 100
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int num;
    srand(time(NULL));          // new seed on each run
    num = rand() % 100 + 1;     // 1 to 100
    

    int g,c=0,a=1;
    printf("____GUESS THE NUMBER___\nEnter a no. from 1 to 100:");
    scanf("%d",&g);


    while(a=1){
        if(g==num){
            printf("BINGO!!!\n");
            printf("Number of tries:%d",c);
            c++;
            break;
        }
        else if (g>num)
        {
            printf("LOWER!!!\n");
            scanf("%d",&g);
            c++;
            continue;
        }
        else if (g<num)
        {
            printf("HIGHER!!!\n");
            scanf("%d",&g);
            c++;
            continue;
        }
    }    




}