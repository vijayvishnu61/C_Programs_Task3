#include<stdio.h>
int main()
{
	int age;
	scanf("%d",&age);
	if(age<=5 && age>=0)
	{
		printf("Nice child\n");
	}
	else if(age>5 && age<=10)
	{
		printf("Nice kid\n");
	}
	else if(age>10 && age<=15)
	{
		printf("Teenage\n");
	}
	else if(age>15 && age<=50)
	{
		printf("Middle age\n");
	}
	else if(age>50)
	{
		printf("Old age\n");
	}
	else
		printf("Invalid input\n");
	return 0;
}

