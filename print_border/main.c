#include <unistd.h>

void	ft_putchar(char k)
{
	write(1, &k, 1);
}

void	ft_print_border(int x)
{
	int	i;

	i = 0;
	ft_putchar('o');
	while (i < x - 2)
	{
		ft_putchar('-');
		i++;
	}
	if (x > 1)
		ft_putchar('o');
	ft_putchar('\n');
}

int	main(void)
{
	ft_print_border(8);
	ft_print_border(1);
	return (0);
}
