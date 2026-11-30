#include <stdio.h>

#define LOWER 0
#define UPPER 300
#define STEP 20

int main()
{
	float fahr, celsius;

	printf("Farenheit to Celsius conversion table:\n");
	printf("Farenheit: \t Celsius: \n");

	for(fahr = LOWER; fahr <=UPPER; fahr = fahr + STEP)
	{
		celsius = 5 * (fahr - 32) / 9;
		printf("%10.0f \t %8.3f \n", fahr, celsius);
	}

	return 0;
}
