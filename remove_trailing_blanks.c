#include <stdio.h>

/* Don't accept whitespace characters as the beginning
 * Keep a trailing whitespace count for each whitespace character,
 * only add them if a character is entered before a newline
 * Reset whitespace counts after a new line.
 * Ignore consecutive new line characters.
 */

int main()
{
	int c;
	int tab_count = 0, space_count = 0, len = 0;
	int new_line_detected = 1;

	char line[10000];

	while((c = getchar()) != EOF)
	{
		if(c == ' ')
			space_count++;

		else if(c == '\t')
			tab_count++;

		else if(c == '\n' && !new_line_detected)
		{
			for(; space_count > 0; space_count--)
				line[len++] = ' ';

			for(; tab_count > 0; tab_count--)
				line[len++] = '\t';

			new_line_detected = 1;
			line[len++] = c;
		}

		else 
		{
			for(; space_count > 0; space_count--)
				line[len++] = ' ';

			for(; tab_count > 0; tab_count--)
				line[len++] = '\t';

			new_line_detected = 0;
		
			line[len++] = c;
		}
	}

	for(int i = 0; i < len; i++)
		printf("%c", line[i]);

	putchar('\n');

	return 0;
}
