#include <stdio.h>
void total(int m[],int x)
{
  int i;
  printf("input nth value:");
  for(i=0;i<=x;i++)
  {
    printf("%d\t",m[i]);
  }
  
}
  int main() {
  int i;
  int n;
  int sum = 0;
  printf("input nth value:");
  scanf("%d",&n);
  int marks[100];
  for(i=0;i<=n;i++)
  {
    printf("input marks: \n");
    scanf("%d",&marks[i]);
    sum += marks[i];
  }
  total(marks,n);
  printf("marks\n");
  for(i=n;i>=0;i--)
  {
    printf("%d\t",marks[i]);
  }
    printf("Total: %d\nAverage: %f\n",sum,sum/n);
  return 0;

  
}
    

    
