#include <stdio.h>
int main() {
  int i,n;
  printf("Enter a number: ");
  scanf("%d",&n);
  do {
    printf("%d\n", i);
    n=n*i;
  }
  while (i < 10);
  return 0;
}