/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rciufo <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 15:07:35 by rciufo            #+#    #+#             */
/*   Updated: 2026/01/27 15:33:16 by rciufo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

int	ft_str_is_alpha(char *str)
{
	int	i = 0;
	char	x = 'n';
	char	y = 'y';

	while(str[i])
	{
		if(str[i] < 'A' || (str[i] > 'Z' && str[i] < 'a') || str[i] > 'z')
		{
			write(1, &x, 1);
			return(0);
		}
		i++;
	}
	write(1, &y, 1);
	return(1);
}


int	main()
{
	char	z[] = "helloo";
	ft_str_is_alpha(z);
}
