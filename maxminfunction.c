#include <stdio.h>
void maxmin(int m[],int x)
{
  int i;
  int max = m[0];
 int min = m[0];

  for(i = 1; i < x; i++) {
        if(m[i] > max) {
            max = m[i];
        }
        if(m[i] < min) {
            min = m[i];
}
  }
  printf("Maximum: %d\nMinimum: %d\n", max, min);
}

 int main() {
  int i;
  int n;
 
  printf("input nth value:");
  scanf("%d",&n);
  if (n <= 0 || n >= 100) {
    printf("Enter a value: \n");
    return 1;
  }
  int marks[100];
  for(i=0;i<n;i++)
  {
    printf("input marks: \n");
    scanf("%d",&marks[i]);
    
  }
  maxmin(marks,n);
  printf("marks\n");
  for(i=n-1;i>=0;i--)
  {
    printf("%d\t",marks[i]);
  }
    printf("\n");
  return 0;
 }
    

    