#include<stdio.h>
int main(){
	int i,a;
	printf("enter the value of a number you want in table ");
	scanf("%d",&a);
	do{
		int j=a*i;
		printf("%d\n",j);
		i++;
	}
	while(i<=10);
	return 0;
}
