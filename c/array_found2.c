#include<stdio.h>
int main()
{
	int i,n,key,found=0;
	printf("enter the size of the array\n");
	scanf("%d",&n);
	int arr[n];
	
	for(i=0;i<n;i++)
	scanf("%d",&arr[i]);
	
	printf("enter the key element to search\n");
	scanf("%d",&key);
	
	for(i=0;i<n;i++)
	{
		if(key==arr[i])
		{
			found=1;
			break;
		}
	}
	if(found==1)
	printf("%d is found in the given array",key);
	else
	printf("%d is not fond in the given array",key);
	return 0;
	
}
