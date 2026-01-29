/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowercase.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rciufo <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 16:31:24 by rciufo            #+#    #+#             */
/*   Updated: 2026/01/28 16:33:29 by rciufo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include<stdio.h>

char	*ft_strlowercase(char *str)
{
	while(*str)
	{
		if(*str >= 'A' && *str <= 'Z')
			*str += 32;
		str = str + 1;
	}
	return(str);
}


int	main()
{
	char	x[] = "ciaozzAAAAAAA";
	ft_strlowercase(x);
	printf("Dopoft: %s\n", x);
}

