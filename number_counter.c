#include <stdio.h>

/* counts numbers, whitespace and regular characters */

int main()
{
	int c;
	int nwhitespace = 0, ncharacters = 0;
	int ndigit[10];

	for(int i = 0; i < 10; i++)
		ndigit[i] = 0;

	while((c = getchar()) != EOF)
	{
		if(c >= '0' && c <= '9')
			ndigit[c - '0']++;

		else if(c == ' ' || c == '\t' || c == '\n')
			nwhitespace++;

		else
			ncharacters++;
	}

	for(int i = 0; i <10; i++)
		printf("Number of %ds: %d\n", i, ndigit[i]); 

	printf("Whitespace: %d, \t Characters: %d\n", nwhitespace, ncharacters);

	return 0;
}
