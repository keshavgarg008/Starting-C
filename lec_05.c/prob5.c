//Recursion
//FIBONACCI SERIES

//-------------------------

#include <stdio.h>

//0,1,1,2,3,5,8,13,21,34, ...

int fib(int n);

int fib(int n){
    if(n==1 || n==2){
        return n-1;
    }

    return (fib(n-1)+fib(n-2));
}

int main(){
    printf("the %dth term of the fibonacci series is %d",10,fib(10));
}