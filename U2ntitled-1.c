#include <stdio.h>

int main() {
    int i=1,n;
    printf("Enter Number: ");
    scanf("%d",&n);
    while (i<=10)
    {
        printf("%d\n", n*i);
        i++;
    }
    return 0;
}
