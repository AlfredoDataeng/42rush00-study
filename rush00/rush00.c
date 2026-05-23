#include <unistd.h>

void	ft_print_border(char x);

void	ft_print_middle(char x);

void	ft_putchar(char k);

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
