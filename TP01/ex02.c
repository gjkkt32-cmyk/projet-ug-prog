#include <unistd.h>

int	main(void)
{
	int	number;
	int	i;

	number = 3;
	i = 0;
	while (i < number)
	{
		write(1, "Une phrase\n", 11);
		i++;
	}
	return (0);
}
