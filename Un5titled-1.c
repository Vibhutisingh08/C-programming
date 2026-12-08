#include <stdio.h>

int main() {
    int u;
    printf("Enter a Number:");
    scanf("%d",&u);
    if (u%2 == 0 && u%5 == 0)
       printf("Special");
    else if (u%2 == 0)
       printf("Even");
    else if (u%5 == 0)
       printf("Even");
    else
       printf("Odd/Other");







}
