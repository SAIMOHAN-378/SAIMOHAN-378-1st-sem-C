#include<stdio.h>
int main()
{
	int age;
	scanf("%d",&age);
	
	if(age>=2 && age<0)
	{
		printf("Infant");
	}
	else if(age>=12 && age<=3)
	{
		printf("Child");
	}
	else if(age>=19 && age<=13)
	{
		printf("Teen");
	}
	else if(age>=64 && age<=20)
	{
		printf("adult");
	}
	else if(age>=65) 
	{
		printf("senior");
	}
	return 0;
}
