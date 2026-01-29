/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rciufo <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 11:37:43 by rciufo            #+#    #+#             */
/*   Updated: 2026/01/27 15:06:21 by rciufo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

char	ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;
//	char	*res = dest;

	i = 0;
	while(src[i] != 0 && i < n)
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return(*dest);
}

/*
int	main()
{
	char	a[] = "bello";
	char	b[] = "poke";
	unsigned int	x = 4;
	printf("Riga1 %s\n", a);
	printf("Dest prima %s\n", b);
	ft_strncpy(b, a, x);
	printf("Dest dopo %s\n", b);
}
*/
