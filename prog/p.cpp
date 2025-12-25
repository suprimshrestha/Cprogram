#include<stdio.h>
int main()
{
	int i,h;
	printf("enter a number");
	scanf("%d",&h);
	while(i<=200)
	{
		int g=h*i;
		printf("%d\n",g);
		i++;
	}
	return 0;
}
