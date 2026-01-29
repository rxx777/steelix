/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rciufo <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 12:42:25 by rciufo            #+#    #+#             */
/*   Updated: 2026/01/26 11:01:30 by rciufo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void    ft_ultimate_div_mod(int *a, int *b)
{
	int	g;
	int	h;
        
	g = *a / *b;
        h = *a % *b;
	*a = g;
	*b = h;
}

/*
int     main()
{
        int     x;
        int     y;

	x = 7;
        y = 5;
	
        ft_ultimate_div_mod(&x, &y);
        printf("%d", x);
        printf("%d", y);
        return(0);
}
*/
