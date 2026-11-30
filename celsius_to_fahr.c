#include <stdio.h>

#define LOWER 0
#define UPPER 300
#define STEP 20

int main()
{
	float fahr, celsius;

	printf("Farenheit to Celsius conversion table:\n");
	printf("Celsius: \t Fahrenheit: \n");

	for(celsius = LOWER; celsius <=UPPER; celsius = celsius + STEP)
	{
		fahr = (celsius * 5)/9 + 32;
		printf("%8.0f \t %10.3f \n", celsius, fahr);
	}

	return 0;
}
