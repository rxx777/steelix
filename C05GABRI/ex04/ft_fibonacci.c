/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: grellini <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 12:33:36 by grellini          #+#    #+#             */
/*   Updated: 2026/01/29 14:12:13 by rciufo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_fibonacci(int index)
{
	int	a;
	int	b;
	int	temp;

	a = 0;
	b = 1;
	if (index < 0)
		return (-1);
	while (index--)
	{
		temp = a + b;
		a = b;
		b = temp;
	}
	return (a);
}

int main()
{
	printf("%d", ft_fibonacci(8));
}
