#include <stdio.h>

int main()
{
    	int a, b, c;

    	printf("Enter two angles: ");
    	scanf("%d %d", &a, &b);

    	c=180-(a + b);

    	if(a>0 && b>0 && c>0)
    	{
        	printf("Third angle = %d\n", c);
        	printf("Valid Triangle");
    	}
    	else
    	{
        	printf("Invalid Triangle");
    	}

    	return 0;
}
