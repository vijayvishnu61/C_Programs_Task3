#include<stdio.h>
int main()
{
	char ch;
	ch=getchar();
	if(ch>='A' && ch<='Z')
	{
		printf("Uppercase\n");
	}
	else if(ch>='a' && ch<='z')
	{
		printf("Lowercase\n");
	}
	else if(ch>='0' && ch<='9')
	{
		printf("Digit\n");
	}
	else
		printf("Special character\n");
	return 0;
}
