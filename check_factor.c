#include <stdio.h>

int main()
{
    	int a, b;

    	printf("Enter two numbers: ");
    	scanf("%d %d", &a, &b);

    	if(a != 0 && b % a == 0)
        	printf("%d is a factor of %d", a, b);
    	else
        	printf("%d is not a factor of %d", a, b);

    	return 0;
}
