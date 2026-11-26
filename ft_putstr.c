/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilaakoub <ilaakoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 09:38:19 by ilaakoub          #+#    #+#             */
/*   Updated: 2026/11/20 09:38:21 by ilaakoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(char *s)
{
	int	i;
	int	check;

	i = 0;
	if (!s)
		s = "(null)";
	while (s[i])
	{
		check = write(1, &s[i], 1);
		if (check != 1)
			return (-1);
		i++;
	}
	return (i);
}
