#include <stdio.h>

int main()
{
	long int nc = 0;
	int c;

	while((c = getchar()) != EOF)
	{
		if(c != ' ')
			nc++;
	}

	printf("%ld\n",nc);
}
