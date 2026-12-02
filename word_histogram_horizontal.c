#include <stdio.h>

/* counts numbers, whitespace and regular characters */

int main()
{
	int c;
	int whitespace = 0;
	int count[1000];
	int num = 0;

	for(int i = 0; i < 1000; i++)
		count[i] = 0;

	while((c = getchar()) != EOF)
	{
		if((c == ' ' || c == '\t' || c == '\n') && whitespace == 0)
		{
			num++;
			whitespace = 1;
		}

		else if(c != ' ' && c != '\t' && c != '\n')
		{
			count[num]++;
			whitespace = 0;
		}
	}

	int i = 0;

	while(count[i] != 0)
	{
		for(int j = 0; j < count[i]; j++)
		{
			printf("-");
		}

		printf("\n");
		i++;
	}

	return 0;
}
