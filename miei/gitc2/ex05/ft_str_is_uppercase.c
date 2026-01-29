/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rciufo <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 10:56:22 by rciufo            #+#    #+#             */
/*   Updated: 2026/01/28 11:02:27 by rciufo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
int	ft_str_is_uppercase(char *str)
{
	char	n = 'n';
	char	y = 'y';

	while(*str)
	{
		if(*str < 'A' || *str > 'Z')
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
	char	x[] = "FGOUIEHSFO";
	ft_str_is_uppercase(x);
}
