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
	int n;
	printf("Enter fibonacci term required:\n");
	scanf("%d",&n);
	printf("%d term is %d",n,fibno(n));
	return 0;
}

