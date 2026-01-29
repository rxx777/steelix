/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ccrucian <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 09:56:39 by ccrucian          #+#    #+#             */
/*   Updated: 2026/01/29 12:52:50 by ccrucian         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while ((s1[i] == s2[i]) && s1[i] != '\0')
	{
		i++;
	}
	return (s1[i] - s2[i]);
}

void	ft_swap(char **a, char **b)
{
	char	*temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

void	ft_putstrn(int argc, char **argv)
{
	int	i;
	int	n;

	i = 0;
	n = 1;
	while (n < argc)
	{
		i = 0;
		while (argv[n][i])
		{
			write(1, &argv[n][i], 1);
			i++;
		}
		write(1, "\n", 1);
		n++;
	}
}

int	main(int argc, char **argv)
{
	int		i;
	int		n;

	if (argc == 1)
		return (0);
	i = 0;
	n = 1;
	while (i < argc)
	{
		n = 1;
		while (n < argc - 1)
		{
			if (ft_strcmp(argv[n], argv[n + 1]) > 0)
				ft_swap(&argv[n], &argv[n + 1]);
			n++;
		}
		i++;
	}
	ft_putstrn(argc, argv);
}
