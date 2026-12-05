#include <stdio.h>

/* Histogram print logic:
 * Number of histogram rows = number of characters in largest word
 * Count histogram rows from the bottom up, lowest row will be row 1
 * Print histogram by comparing row number to character count
 * Print '-' only when character count is greater than or equal to row number
 * No need for v_count or editing count array
 */

int main()
{
	int c;
	int inword = 1;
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

	putchar('\n');

	for(int i = 0; i <= num; i++)
		printf("%d\t", count[i]);

	putchar('\n');

	int row_num = 0;

	for(int i = 0; i <= num; i++)
	{
		if(count[i] > row_num)
			row_num = count[i];
	}

	while(row_num)
	{
		for(int k = 0; k <= num; k++)
		{
			if(count[k] >= row_num)
				putchar('-');

			putchar('\t');
		}
		putchar('\n');

		row_num--;
	}

	return 0;
}
