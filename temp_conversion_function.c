#include <stdio.h>

float Fahr_to_Celsius(float fahr)
{
	return 5.0 * (fahr - 32.0) / 9.0;
}

float Celsius_to_Fahr(float celsius)
{
	return (9.0 * celsius) / 5.0 + 32.0;
}

int main()
{
	float celsius = 0.0, fahr = 0.0;
	int choice = 0;

	while(choice != 3)
	{
		printf("\n\n1 - Fahrenheit to celsius\n2 - Celsius to Fahrenheit\n3 - Exit\n:");
		scanf("%d",&choice);
		
		if(choice == 1)
		{
			printf("Temp in Fahrenheit: ");
			scanf("%f", &fahr);
			printf("Temp in Celsius: %f", Fahr_to_Celsius(fahr));
		}

		else if(choice == 2)
		{
			printf("Temp in Celsius: ");
			scanf("%f", &celsius);
			printf("Temp in Fahrenheit: %f", Celsius_to_Fahr(celsius));
		}

		else if(choice == 3)
			return 0;

		else
			printf("Try again\n");
	}

	return 0;
}
