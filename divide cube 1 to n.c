#include<stdio.h>
int main()
{
  int i,n;
  float sum=0;
  scanf("%d",&n);
  for(i=1;i<=n;i=i+1)
  {
    sum=sum+(1.0)/(i*i*i);
  }
  printf("sum=%f",sum);



}
