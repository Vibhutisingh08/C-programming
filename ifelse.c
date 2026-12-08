#include <stdio.h>

int main() {
    int u;
    printf("Enter Unit:");
    scanf("%d", &u);
    if  (u <= 100)
       printf("Output: %d", u * 2);
    else if (u >= 101 && u <= 200)
       printf("Output: %d", u * 3);
    else 
       printf("Output: %d", u * 5);
       

    





}
