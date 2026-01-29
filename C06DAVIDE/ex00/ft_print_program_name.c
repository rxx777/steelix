/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_program_name.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasancil <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 13:02:09 by dasancil          #+#    #+#             */
/*   Updated: 2026/01/28 14:15:42 by dasancil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char *argv[])
{
	int	i;

	i = 0;
	while (argv[argc - argc][i] != '\0')
	{
		write(1, &argv[argc - argc][i], 1);
		i++;
	}
	write (1, "\n", 1);
	return (0);
}
