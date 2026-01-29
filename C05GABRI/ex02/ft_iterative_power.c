/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: grellini <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 12:11:05 by grellini          #+#    #+#             */
/*   Updated: 2026/01/29 14:09:36 by rciufo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_iterative_power(int nb, int power)
{
	int	i;
	int	risultato;

	i = 0;
	risultato = 1;
	if (power < 0)
		return (0);
	while (i < power)
	{
		risultato *= nb;
		i++;
	}
	return (risultato);
}

int main()
{
	printf("%d", ft_iterative_power(2, 2));
}
