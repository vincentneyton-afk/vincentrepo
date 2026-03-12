#include <stdio.h>
#include "function.h"
int main(){
    int a = 1;
    printf("The value of assign is %d\n", assign(a));
    printf("The adress memory of assing %p", &assign);		
    return 0;
}
