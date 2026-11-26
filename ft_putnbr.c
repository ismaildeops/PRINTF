/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilaakoub <ilaakoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 09:38:07 by ilaakoub          #+#    #+#             */
/*   Updated: 2026/11/20 09:38:09 by ilaakoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	long	m;
	char	c;
	int		count;
	int		ret;

	m = n;
	count = 0;
	if (m < 0)
	{
		if (write(1, "-", 1) != 1)
			return (-1);
		count++;
		m = -m;
	}
	if (m >= 10)
	{
		ret = ft_putnbr(m / 10);
		if (ret == -1)
			return (-1);
		count += ret;
	}
	c = m % 10 + '0';
	if (write(1, &c, 1) != 1)
		return (-1);
	return (count + 1);
}
