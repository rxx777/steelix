/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rciufo <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 11:46:52 by rciufo            #+#    #+#             */
/*   Updated: 2026/01/28 11:56:01 by rciufo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include<stdio.h>
char	*ft_strupcase(char *str)
{
	while(*str)
	{
		if(*str > 96 && *str < 123)
			*str -= 32;
		str = str + 1;
	}
	return(str);
}


int	main()
{
	char	x[] = "ciaozz";
	ft_strupcase(x);
	printf("Dopoft: %s\n", x);
}
