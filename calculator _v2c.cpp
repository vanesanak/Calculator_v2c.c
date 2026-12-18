#include<stdio.h>
int main(void)
{
	 float num1,num2,result;
	 int option;
	printf("ENTER THE FIRST NUMBER: ");
	scanf("%f",&num1);
	printf("ENTER THE SECOND NUMBER: ");
	scanf("%f",&num2);
	printf("\nOPERATIONS AVAILABLE:");
	printf("\n1-ADD,2SUBTRACT,3-DIVIDE,4-MULTPLY\n");
	printf("\nENTER THE OPTION HERE: ");
	scanf("%d",&option);
	if(option ==1)
	{result = num1 + num2;
	
	 result = num1 - num2;
	
	 result = num1 * num2;
	 
	     print("Invalid Input!");
	     printf("\nRESULT: %.1f",result);
	return 0;
}
