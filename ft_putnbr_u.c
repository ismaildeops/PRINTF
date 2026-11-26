/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_u.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilaakoub <ilaakoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 08:55:51 by ilaakoub          #+#    #+#             */
/*   Updated: 2026/11/20 08:55:52 by ilaakoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_u(unsigned int n)
{
	char	c;
	int		count;
	int		ret;

	count = 0;
	if (n >= 10)
	{
		ret = ft_putnbr_u(n / 10);
		if (ret == -1)
			return (-1);
		count += ret;
	}
	c = n % 10 + '0';
	if (write(1, &c, 1) != 1)
		return (-1);
	return (count + 1);
}
