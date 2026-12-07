#include <stdio.h>

int main()
{
	int c;
	int len = 0;

	char lines[10000];

	while((c = getchar()) != EOF)
		lines[len++] = c;

	for(int i = 0; i < len; i++)
	{
		int leader = i;
		while((lines[leader] == ' ' || lines[leader] == '\t') && leader < len)
			leader++;

		if(lines[leader] == '\n')
		{
			putchar('|');
			putchar('\n');
			while(lines[leader++] == '\n');

			i = --leader;
		}
		
		for(; i <= leader; i++)
			printf("%c", lines[i]);
		
		i--;
	}

	putchar('\n');

	return 0;
}
