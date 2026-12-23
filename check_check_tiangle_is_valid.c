#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter three sides of a triangle: ");
    scanf("%d %d %d",&a,&b,&c);
    if(a > 0 && b > 0 && c > 0 && a+b>c && b+c>a && a+c>b)
    {
	printf(" Valid triangle\n");
    }
    else
    {
	printf("Not a valid triangle\n");
    }
    return 0;
}
