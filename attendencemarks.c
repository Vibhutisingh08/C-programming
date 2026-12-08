#include <stdio.h>

int main() {
    int u,r;
    printf("Enter marks:");
    scanf("%d",&u);
    printf("Enter attendence:");
    scanf("%d",&r);
    if (u >= 90 && r >=70)
       printf("Special Scholarship");
    else if (u <= 90 && r <= 70)
       printf("Eligible");
    else
       printf("Not Eligible");







}
