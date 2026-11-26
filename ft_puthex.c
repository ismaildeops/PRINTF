/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilaakoub <ilaakoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 08:37:35 by ilaakoub          #+#    #+#             */
/*   Updated: 2026/11/20 08:37:38 by ilaakoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned long nbr, char *base)
{
	int	count;
	int	ret;
	int	n;

	count = 0;
	if (nbr >= 16)
	{
		ret = ft_puthex(nbr / 16, base);
		if (ret == -1)
			return (-1);
		count += ret;
	}
	n = nbr % 16;
	if (write(1, &base[n], 1) != 1)
		return (-1);
	return (count + 1);
}
