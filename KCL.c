#include <stdio.h>

int main()
{
    	float I1, I2, I3, I4, I5, I6, sum;

    	printf("Enter six current values: ");
    	scanf("%f%f%f%f%f%f",&I1, &I2, &I3, &I4, &I5, &I6);

    	sum = I1+I2+I3+I4+I5+I6;

    	if (sum == 0)
        	printf("KCL holds");
    	else
        	printf("KCL does not hold. Sum = %.2f", sum);

    	return 0;
}
