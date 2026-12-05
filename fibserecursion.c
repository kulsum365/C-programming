#include<stdio.h>
int fibno(int n)
{
	if(n==1)
	return 0;
	else if(n==2)
	return 1;
	else
	return fibno(n-1)+fibno(n-2);
}
int main()
{
	int n,i;
	printf("Enter term upto which fibonacci series is required:\n");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	printf("%d ",fibno(i));
	return 0;
}

