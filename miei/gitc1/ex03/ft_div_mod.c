/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_div_mod.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rciufo <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 10:16:26 by rciufo            #+#    #+#             */
/*   Updated: 2026/01/20 12:30:07 by rciufo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_div_mod(int a, int b, int *div, int *mod)
{
	*div = a / b;
	*mod = a % b;
}

/*
int	main()
{
	int	ax;
	int	bx;
	int	d;
	int	m;

	ax = 7;
	bx = 5;
	ft_div_mod(ax, bx, &d, &m);
	printf("%d", d);
	printf("%d", m);
	return(0);
}
*/
