#include<stdio.h>

int main()
{
	int salary,hra,da,ta;
	float gross_salary;
	
	printf("Enter basic salary :");
	scanf("%d" ,&salary);
	
	printf("Enter HRA :");
	scanf("%d" ,&hra);
	
	printf("Enter DA :");
	scanf("%d" ,&da);
	
	printf("Enter TA :");
	scanf("%d" ,&ta);
	
	gross_salary = salary + hra + da + ta;
	printf("gross salary is : %.2f" ,gross_salary);
	
	return 0;
}
