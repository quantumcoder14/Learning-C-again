#include <stdio.h>

/* store characters in an initial/temp array
 * if a new line is detected before or at 80 characters, re initialise the array and start counting again
 * if a new line is detected after 80 characters, copy the temp array to a 'over_80' array and re initialise temp
 * all lines over 80 characters will be stored in the same array, separated by a new line character
 */

int main()
{
	int c, len = 0, max_len = 0;
	char line[1000], over_n[100000];

	while((c = getchar()) != EOF)
	{
		if(c != '\n')
		{
			line[len] = c;
			len++;
		}

		else
		{
			if(len-1 > 10)
			{
				max_len = max_len + len -1;
				for(int i = len; i <= max_len; i++)
					over_n[i] = line[i];
			}

			char line[1000];
			len = 0;
		}
	}
	
	printf("\nmax_len = %d\n", max_len);

	for(int j = 0; j <= max_len; j++)
		printf("%c", over_n[j]);

	putchar('\n');

	return 0;
}
