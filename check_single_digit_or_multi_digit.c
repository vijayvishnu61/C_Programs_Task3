#include <stdio.h>

int main()
{
    	int num;

    	printf("Enter a number: ");
    	scanf("%d", &num);

    	if(num >= -9 && num <= 9)
        	printf("Single digit\n");
    	else if(num >= -99 && num <= 99)
        	printf("Two digit\n");
    	else
        	printf("Multi digit\n");

    	return 0;
}
