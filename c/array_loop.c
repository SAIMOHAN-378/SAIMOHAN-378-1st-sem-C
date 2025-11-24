#include<stdio.h>
void main()
{
		int marks[6]={78,23,45,23,100,98};
	
	int i,sum=0;
	for(i=0;i<6;i++)
	{
		
		printf("%d\n",marks[i]);
		sum = sum+marks[i];
		
	}
	printf("sum = %d",sum); 
}
