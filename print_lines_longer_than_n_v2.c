#include <stdio.h>

/* Store all input into one array
 * Find the indicies where there is n or more characters between 2 consecutive \n
 * Pass those indicies to another function to print that section of the array
 */

void print_line(int from, int to, char line[])
{
	for(int i = from; i < to; i++)
		printf("%c", line[i]);
}

int main()
{
	int c, len = 1;
	int to = 0, from = -1;
	char line[100000];

	line[0] = '\n';

	for(len = 1; (c = getchar()) != EOF; len++)
		line[len] = c;
	
	line[len] = '\n';

	putchar('\n');

	for(int j = 0; j <= len; j++)
	{
		if(line[j] == '\n')
		{
			if(to != j)
				to = j;

			if(to - from >= 10)
				print_line(from, to, line);

			from = to;
		}
	}

	putchar('\n');

	return 0;
}
