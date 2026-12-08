#include <stdio.h>

int main() {
    int u,v,t;
    printf("Enter angle 1: ");
    scanf("%d",&u);
    printf("Enter angle 2: ");
    scanf("%d",&v);
    printf("Enter angle 3: ");
    scanf("%d",&t);
    if (u + v + t != 180 || u <= 0 || v <= 0 || t <= 0) 
        printf("Invalid.");
    else if (u < 90 && v < 90 && t < 90) 
        printf("Acute.");
    else if (u == 90 || v == 90 || t == 90) {
        printf("Right.");
    }
    

    return 0;
}
