#include<stdio.h>
main()
{
	char operatorr;
	printf("enteer a operatorr +,-,*,/:");
	sscanf("%c",&operatorr);
	if(operatorr !='+'&&operatorr !='-'&&operatorr !='*'&&operatorr !='/');
	printf("invald");
	return 0;
	float operand1,operand2,result;
	printf("Enter first operand:");
	scanf("%f",&operand1);
	printf("Enter srcond operand:");
	scanf("%f",&operand2);
	switch(operatorr)
	{
		case'+':
			result=operand1+operand2;
			break;
			case'-':
			result=operand1-operand2;
			break;
			case'*':
				result=operand1*operand2;
				break;
				case'/':
					result=operand1/operand2;
					break;
					drfult:
						printf("invalid payment");
						break;
				
	}
	printf("Result:%2f",result);
	return 0;
}
