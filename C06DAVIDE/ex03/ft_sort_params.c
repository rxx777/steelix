/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasancil <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 14:57:49 by dasancil          #+#    #+#             */
/*   Updated: 2026/01/29 13:16:53 by dasancil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

char	**ft_swp(char *argv[], int n)
{
	char	*temp;

	temp = argv[n];
	argv[n] = argv[n + 1];
	argv[n + 1] = temp;
	return (argv);
}

int	ft_cmp(char *argv[], int n)
{
	int	i;

	i = 0;
	while (argv[n][i] || argv[n + 1][i])
	{
		if (argv[n][i] == argv[n + 1][i])
		{
			i++;
		}
		else
		{
			return (argv[n][i] - argv[n + 1][i]);
		}
	}
	return (0);
}

char	**ft_con(int argc, char *argv[])
{
	int	c;
	int	n;
	int	diff;

	c = 0;
	n = 1;
	diff = 0;
	while (c < argc)
	{
		while (argc != 0 && (n + 1) < argc)
		{
			diff = ft_cmp(argv, n);
			if (diff < 0)
			{
				n++;
			}
			else
			{
				ft_swp(argv, n);
			}
		}
		n = 1;
		c++;
	}
	return (argv);
}

int	main(int argc, char *argv[])
{
	int	c;
	int	n;

	c = 0;
	n = 1;
	ft_con(argc, argv);
	while (argc != 0 && n < argc)
	{
		while (argv[n][c] != 0)
		{
			write(1, &argv[n][c], 1);
			c++;
		}
		write (1, "\n", 1);
		c = 0;
		n++;
	}
	return (0);
}
