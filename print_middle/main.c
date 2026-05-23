#include <unistd.h>

void	ft_putchar(char k)
{
	write(1, &k, 1);
}

void	ft_print_middle(int y)
{
	int	i;

	i = 0;
	ft_putchar('|');
	while (i < y - 2)
	{
		ft_putchar(' ');
		i++;
	}
	if (y > 1)
		ft_putchar('|');
	ft_putchar('\n');
}

int	main(void)
{
	ft_print_middle(5);
	ft_print_middle(7);
	ft_print_middle(5);
	ft_print_middle(4);
	ft_print_middle(1);
	return (0);
}
