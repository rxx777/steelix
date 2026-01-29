/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rciufo <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 15:36:51 by rciufo            #+#    #+#             */
/*   Updated: 2026/01/27 11:34:27 by rciufo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>

char	*ft_strcpy(char *dest, char *src)
{
	char	*ret = dest;
       
	while(*src)
	{
		*dest = *src;
		src = src + 1;
		dest = dest + 1;
	}
	*dest = 0;
	return(ret);
}

int	main()
{
	char	src[] = "salve";
	char	dest[] = "basta";
	printf("Sorgente: %s\n", src);
	printf("Destinazione: %s\n", dest);
	ft_strcpy(dest, src);
	printf("Dopo funzione: %s\n", dest);
}
