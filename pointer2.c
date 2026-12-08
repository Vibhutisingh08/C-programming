#include <stdio.h>
int main()
{
    int arr[5]={10,20,30,40,50};
    int *k=arr;
    
    printf("%d\n",*k); k++;
    printf("%d\n",*k); k=k+2;
    printf("%d\n",*k); k=k-2;
    printf("%d\n",*k);
    return 0;
}