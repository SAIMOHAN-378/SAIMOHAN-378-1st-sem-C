#include<stdio.h>
 int main()
 {
 	int size,i,sum=0;
 	scanf("%d",&size);
 	int arr[size];
 	
 	for(i=0;i<size;i=i+2)
 	{
 		scanf("%d",&arr[i]);
	 }
	 for(i=0;i<size;i=i+2)
	 {
	 	size = size%2;
	 	sum=sum+arr[i];
	 }
	 if(size%2==0)
	 printf("sum of all even  = %d",sum);
	 
	 
	 return 0;
 }
