/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilaakoub <ilaakoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 08:37:51 by ilaakoub          #+#    #+#             */
/*   Updated: 2026/11/20 08:37:52 by ilaakoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(void *ptr)
{
	unsigned long	address;
	int				count;

	if (ptr == NULL)
	{
		if (write(1, "(nil)", 5) != 5)
			return (-1);
		return (5);
	}
	address = (unsigned long)ptr;
	if (write(1, "0x", 2) != 2)
		return (-1);
	count = ft_puthex(address, "0123456789abcdef");
	if (count == -1)
		return (-1);
	return (count + 2);
}
