#include <stdio.h>

int main()
{
    	float voltage, current, resistance;

    	printf("Enter voltage: ");
    	scanf("%f", &voltage);

    	printf("Enter current: ");
    	scanf("%f", &current);

    	if(current == 0)
    	{
        	printf("Resistance cannot be calculated\n");
    	}
    	else
    	{
        	resistance = voltage/current;

        	printf("Resistance = %.2f Ohms\n", resistance);

        	if(resistance >= 10 && resistance <= 100)
            		printf("Resistance is within safe range\n");
        	else
            		printf("Resistance is outside safe range\n");
    	}

    	return 0;
}
