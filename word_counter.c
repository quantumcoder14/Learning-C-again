#include <stdio.h>

int main()
{
	long int wc = 0;
	int c;

	while((c = getchar()) != EOF)
	{
		if(c == ' ' || c == '\n' || c == '\t')
		{	
			c = getchar();
			if(c !=	' ' && c != '\n' && c != '\t')
			{
				if(c == EOF)
				{
					wc++;
					break;
				}

				else
					wc++;
			}
		}
	}

	printf("%ld\n", wc);
	return 0;
}
