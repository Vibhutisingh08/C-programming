#include <stdio.h>
void increment(int *x){
    *x = *x + 1;
    printf("%d\n",*x);
}
int main()
{
    int a=5;
    increment(&a);
    printf("%d",a); 
    
    return 0;
}