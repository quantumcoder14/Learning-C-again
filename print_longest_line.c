#include <stdio.h>

/* keep taking in strings of text, line is defined by a \n before the first character
 * store current line in one array
 * compare current array to longest array, if greater then replace
 * assume first line is always the longest

 */

#define MAX_LENGTH 10000

int main()
{
	int c = 0, i = 0, j = 0, current_length = 0, longest_length = 0;
	char longest_line[MAX_LENGTH], current_line[MAX_LENGTH];

	while((c = getchar()) != EOF)
	{
		current_length++;
		while(c != '\n' && i < MAX_LENGTH)
		{
			current_line[i] = c;				
			c = getchar();
			i++;
			current_length++;
		}

		if(i == MAX_LENGTH)
		{
			printf("Array overflow\n");
			return 0;
		}

		if(current_length > longest_length)
		{
			longest_length = current_length;

			for(j = 0; j < current_length; j++)
				longest_line[j] = current_line[j];
			longest_line[j] = '\0';
		}

		i = 0;
		current_length = 0;
	}

	j = 0;
	printf("Longest line: ");

	while(longest_line[j] != '\0')
	{
		printf("%c", longest_line[j]);
		j++;
	}

	printf("\nLongest line length: %d\n", longest_length);

	return 0;
}	
