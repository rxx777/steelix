/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rciufo <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 15:34:14 by rciufo            #+#    #+#             */
/*   Updated: 2026/01/27 15:50:20 by rciufo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

int	ft_str_is_numeric(char *str)
{
	char	n = 'n';
	char	y = 'y';
	while(*str)
	{
		if(*str < 48 || *str > 57)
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
	char	c[] = "456!";
	ft_str_is_numeric(c);
}
