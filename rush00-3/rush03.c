#include <unistd.h>

void	ft_putchar(char k);

void	ft_print_border(int x)
{
	int	i;

	i = 0;
	ft_putchar('A');
	while (i < x - 2)
	{
		ft_putchar('B');
		i++;
	}
	if (x > 1)
		ft_putchar('C');
	ft_putchar('\n');
}

void	ft_print_middle(int x)
{
	int	i;

	i = 0;
	ft_putchar('B');
	while (i < x - 2)
	{
		ft_putchar(' ');
		i++;
	}
	if (x > 1)
		ft_putchar('B');
	ft_putchar('\n');
}

void	rush(int x, int y)
{
	int	i;

	i = 0;
	ft_print_border(x);
	while (i < y - 2)
	{
		ft_print_middle(x);
		i++;
	}
	if (y > 1)
		ft_print_border(x);
	ft_putchar('\n');
}
