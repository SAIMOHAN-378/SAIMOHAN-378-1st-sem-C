#include<stdio.h>
int main()
{
	int M[3][5]={
	            {50,25,45,78,65},
				{65,45,65,35,55}, 
			    {65,45,54,12,24} 
				};
	int i,j;
	for(i=0;i<3;i++)
	{
		for(j=0;j<5;j++)
		{
			printf("M[%d][%d]=%d  ",i,j,M[i][j]);
		}
		printf("\n");
	}
	return 0;
}
