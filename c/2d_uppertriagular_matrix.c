#include<stdio.h>
int main()
{
	int rows,cols,i,j;
	scanf("%d%d",&rows,&cols);
	
	int arr[rows][cols];
	printf("enter the %d elements\n",rows*cols);
	for(i=0;i<rows;i++)
	{
		for(j=0;j<cols;j++)
		{
			scanf("%d",&arr[i][j]);
		}
	}
	for(i=0;i<rows;i++)
	{
		for(j=0;j<cols;j++)
		{
		if(i<=j)
		printf("%d ",arr[i][j]);
		else 
		printf("  ");
		}
		printf("\n");
	}

}
