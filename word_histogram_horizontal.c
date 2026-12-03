#include <stdio.h>

/* counts numbers, whitespace and regular characters */

int main()
{
	int c, i = 0;
	int inword = 0;
	int count[1000] = {0};
	int num = 0;

	while((c = getchar()) != EOF)
	{
		if(c == ' ' || c == '\t' || c == '\n')
			inword = 0;

		else
		{
			if(!inword)
			{
				num++;
				inword = 1;
			}

			count[num]++;
		}

	}

	for(i = 1; i <= num; i++)
	{
		for(int j = 0; j < count[i]; j++)
		{
			putchar('-');
		}

		putchar('\n');
	}

	return 0;
}
