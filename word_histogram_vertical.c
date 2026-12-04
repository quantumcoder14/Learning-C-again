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

	printf("count: \n");
	for(i = 0; i <= num; i++)
		printf("%d\t", count[i]);

	putchar('\n');

	int j = 0, k =0, temp = 0;
	int biggest = 0;
	int v_count[1000] = {0};
	
	for(i = 0; i <= num; i++)
		v_count[i] = count[i];
	
	while(1)
	{

		for(j = 0; j <= num; j++)
		{
			if(v_count[j] > biggest)
			{
				biggest = v_count[j];
			}

		}

		if(biggest == 0)
			break;

		for(k = 0; k <= num; k++)
		{
			if(v_count[k] == biggest)
			{
				putchar('-');
				putchar('\t');
				v_count[k]--;
			}

			else
				putchar('\t');
		}

		putchar('\n');
		biggest = 0;
	}

	return 0;
}
