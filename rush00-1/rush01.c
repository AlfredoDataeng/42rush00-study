#include <unistd.h>

void	ft_putchar(char k);

void	ft_print_border_top(int x)
{
	int	i;

	i = 0;
	ft_putchar('/');
	while (i < x - 2)
	{
		ft_putchar('*');
		i++;
	}
	if (x > 1)
		ft_putchar('\\');
	ft_putchar('\n');
}

void	ft_print_middle(int x)
{
	int	i;

	i = 0;
	ft_putchar('*');
	while (i < x - 2)
	{
		ft_putchar(' ');
		i++;
	}
	if (x > 1)
		ft_putchar('*');
	ft_putchar('\n');
}

void	ft_print_border_bottom(int x)
{
	int	i;

	i = 0;
	ft_putchar('\\');
	while (i < x - 2)
	{
		ft_putchar('*');
		i++;
	}
	if (x > 1)
		ft_putchar('/');
	ft_putchar('\n');
}

void	rush(int x, int y)
{
	int	i;

	i = 0;
	ft_print_border_top(x);
	while (i < y - 2)
	{
		ft_print_middle(x);
		i++;
	}
	if (y > 1)
		ft_print_border_bottom(x);
	ft_putchar('\n');
}
