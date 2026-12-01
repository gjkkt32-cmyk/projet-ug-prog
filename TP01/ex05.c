#include <stdio.h>

int	main(void)
{
	int	number;
	int	sum;
	int	i;

	number = 4;
	sum = 0;
	i = 1;
	while (i <= number)
	{
		sum += i;
		i++;
	}
	printf("%d\n", sum);
	return (0);
}


