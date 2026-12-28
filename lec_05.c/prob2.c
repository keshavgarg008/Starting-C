//Important program showing how functs works
//READ THE OUTPUTS CAREFULLY
/****************************************************************/

#include <stdio.h>

int change(int a);

int change(int a){
    a=56;
    printf("a is %d\n",a);//value of a remains 56(redefn by func)
    return 0;
}

int main(){
    int b=22;
    change(b);// value of b remains 22 (b never enters change func only the value 22 gets entered)
    printf("b is %d\n",b);
    return 0;
}