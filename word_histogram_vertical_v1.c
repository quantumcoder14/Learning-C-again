#include <stdio.h>

int main()
{
	int c, i = 0;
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

	printf("\ncount: \n");
	for(i = 0; i <= num; i++)
		printf("%d\t", count[i]);

	putchar('\n');

	int j = 0, k =0, temp = 0;
	int largest = -1;
	int v_count[1000] = {0};
	
	for(i = 0; i <= num; i++)
		v_count[i] = count[i];
	
	while(largest != 0)
	{
		largest = 0;

		for(j = 0; j <= num; j++)
		{
			if(v_count[j] > largest)
				largest = v_count[j];
		}

		for(k = 0; k <= num; k++)
		{
			if(v_count[k] == largest && largest != 0)
			{
				putchar('-');
				v_count[k]--;
			}
			
			putchar('\t');
		}

		putchar('\n');
	}

	return 0;
}
