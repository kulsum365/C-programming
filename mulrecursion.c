#include<stdio.h>
int mul(int a,int b)
{
  if(b==0)
    return 0;
else if(a>0 && b>0)
  return a+mul(a,b-1);
}
int main()
{
  int a,b
  printf("Enter two numbers to multiply:\n");
  scanf("%d%d",&a,&b);
  printf("%d x %d =%d",a,b,mul(a,b));
  return 0;
}
