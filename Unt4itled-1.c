#include <stdio.h>

int main() {
    int i,n=1;
    printf("Enter any number:");
    scanf("%d",&n);
    
    for (i=n ; i>=1 ; i--)
    { 
    n=n*i;
    }
       
    printf("%d",n);
 
    
    
    return 0;
}
