#include<stdio.h>

int main()
{
	int firstangle , secondangle , thirdangle;
	
	printf("Enter value for first Angle :");
	scanf("%d", &firstangle);
	
	printf("Enter value for second Angle :");
	scanf("%d", &secondangle);
	
	thirdangle = 180 - (firstangle + secondangle);
	printf("third angles value is : %d", thirdangle);
	
	return 0;
}
