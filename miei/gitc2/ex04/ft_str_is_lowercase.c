/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rciufo <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 15:51:25 by rciufo            #+#    #+#             */
/*   Updated: 2026/01/28 10:52:50 by rciufo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
int	ft_str_is_lowercase(char *str)
{
	char	n = 'n';
	char	y = 'y';

	while(*str)
	{
		if(*str < 'a' || *str > 'z')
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
	char	x[] = "uihffguih";
	ft_str_is_lowercase(x);
}
