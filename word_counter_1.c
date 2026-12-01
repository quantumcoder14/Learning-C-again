#include <stdio.h>

int main()
{
	long int wc = 0;
	int c;

	while(c = getchar())
	{
		if(c != ' ' && c != '\n' && c != '\t' && c != EOF)
		{
			
		}
		else
		{
			if(*temp != ' ' && *temp != '\n' && *temp != '\t' && *temp != EOF)
			{
				wc++;
			}

		}

	}

	printf("%ld\n", wc);
	return 0;
}
