#include<stdio.h>
void sort(int a[],int n)
{
	int i,j,temp;
	for(i=0;i<n-1;i++)
	{
		for(j=0;j<n-i-1;j++)
		{
			if(a[j]>a[j+1])
			{
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	printf("Sorted array:\n");
	for(i=0;i<n;i++)
	printf("%d ",a[i]);
}
int binse(int a[],int l, int h, int x)
{
	int mid;
	if(l>h)
	return -1;
	mid=(l+h)/2;
	if(a[mid]==x)
	return mid;
	else if(x>a[mid])
	return binse(a,mid+1,h,x);
	else
	return binse(a,l,mid-1,x);
}
int main()
{
	int n,l,h,x,i,res,a[100];
	printf("Enter size of array\n");
	scanf("%d",&n);
	printf("Enter array elements\n");
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	printf("Enter element to be searched\n");
	scanf("%d",&x);
	sort(a,n);
	res=binse(a,0,n-1,x);
	if(res==-1)
	printf("\nElement not found");
	else
	printf("\nElement found at %d index of sorted array",res+1);
	return 0;
}

