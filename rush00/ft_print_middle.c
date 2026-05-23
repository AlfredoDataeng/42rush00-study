#include <unistd.h>

void	ft_putchar(char k);

void	ft_print_middle(int x)
{
	int	i;

	i = 0;
	ft_putchar('|');
	while (i < x - 2)
	{
		ft_putchar(' ');
		i++;
	}
	if (x > 1)
	{
		ft_putchar('|');
	}
	ft_putchar('\n');
}
