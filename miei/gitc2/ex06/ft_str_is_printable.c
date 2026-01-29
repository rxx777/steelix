/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rciufo <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 11:32:08 by rciufo            #+#    #+#             */
/*   Updated: 2026/01/28 11:40:48 by rciufo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ft_str_is_printable(char *str)
{
	char	n = 'n';
	char	y = 'y';

	while(*str)
	{
		if(*str < 32)
		{
			write(1, &n, 1);
			return(0);
		}
		str = str + 1;
	}
	write(1, &y, 1);
	return(1);
}


int	main()
{
	char	x[] = "uguieijf";
	ft_str_is_printable(x);
}
