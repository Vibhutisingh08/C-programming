#include <stdio.h>

void countNumbers(int num[], int x);

int main() {
    int x;
    printf("Enter total number of elements: ");
    scanf("%d", &x);
    int num[x];
    
    
    printf("Enter the values:\n");
    for (int i = 0; i < x; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &num[i]);
    }

   
    countNumbers(num, x);

    return 0;
}


void countNumbers(int num[], int x) {
    int i;
    int p = 0; 
    int n = 0; 
    int z = 0; 

    
    for (i = 0; i < x; i++) {
        if (num[i] == 0) {
            z++;
        } 
        else if (num[i] > 0) {
            p++;
        } 
        else if (num[i] < 0) {
            n++;
        }
    }


    printf("\npositive number is %d\n", p);
    printf("Negative number is %d\n", n);
    printf("zero is %d\n", z);
}
