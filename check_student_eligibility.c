#include <stdio.h>

int main()
{
    	float attendance, marks;

    	printf("Enter attendance percentage: ");
    	scanf("%f", &attendance);

    	printf("Enter exam marks: ");
    	scanf("%f", &marks);

    	if(attendance<0 || attendance>100 ||
        	marks<0 || marks>100)
    	{
        	printf("Invalid Input");
    	}
    	else if (attendance>=75 &&marks>=40)
    	{
        	printf("Student is eligible");
   	}
    	else
    	{
        	printf("Student is not eligible");
    	}

    	return 0;
}
