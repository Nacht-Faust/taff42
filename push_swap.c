#include "push_swap.h"

void	free_tab(char **s)
{
	int	i;

	i = 0;
	while (tab && tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}

int	arg_verif(char *arg)
{
	long	res;
	int	i;

	i = 0;
	if (arg[i] == '+' || arg[i] == '-')
		i++;
	if (!arg[i])
		return (1);
	while (arg[i])
	{
		if (arg[i] < '0' || arg[i] > '9')
			return (1);
		i++;
	}
	res = ft_atoi(arg);
	if (res > 2147483647 || res < -2147483648)
		return (1);
	return (0);
}

int	check_arg(char *s)
{
	char	**tab;
	int	i;

	tab = ft_split(s, ' ');
	i = 0;
	if (!tab || !*tab)
	{
		free_tab(tab);
		return (1);
	}
	while (tab[i])
	{
		if (arg_verif(tab[i]))
		{
			free_tab(tab);
			return (1);
		}
		i++;
	}
	free_tab(tab);
	return (0);
}

int	main(int ac, char **av)
{
	int	i;

	i = 1;
	if (ac < 2)
		return (0);
	if (i < ac)
	{
		if (check_arg(av[i]))
		{
			write(2, "Error\n", 6);
			return (1);
		}
		i++;
	}
	return (0);
}
