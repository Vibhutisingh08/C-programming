#include <stdio.h>
int main()
{
    int a=20;
    int *k;
    *k=a;
    printf("%d\n",a);
    printf("%p\n",(void*)k);
    printf("%d\n",*k);
    return 0;
}