#include<stdio.h>
int main()
{
	int i,n,j,temp;
	
	scanf("%d",&n);
	int arr[n];
	
	for(i=0;i<n;i++)
	{
		scanf("%d",arr[i]);
	}
	for(i=0;i<n;i++)
	printf("the original array is %d",arr[i]);

	for(i=0;i<n-1;i++)
	{
		for(j=0;j<n-i-1;j++)
		{
			if(arr[j]>arr[j+i])
			temp=arr[j];
			arr[j]=arr[j+i];
			arr[j+i]=temp;
		}
	}
	for(i=0;i<n;i++)
	{
		printf("the sorted array is %d",arr[i]);
	}
	return 0;
}
