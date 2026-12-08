#include <stdio.h>

int main() {
    int i,o,u=1;
    printf("Enter number:");
    scanf("%d",&o);
    for (i=o ; i>=1 ; i--)
    { 
       u=u*i;
    }
    printf("%d",u);
    return 0;
}
