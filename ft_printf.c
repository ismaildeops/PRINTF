/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilaakoub <ilaakoub@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 08:37:14 by ilaakoub          #+#    #+#             */
/*   Updated: 2026/11/20 08:37:16 by ilaakoub         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	handle_format_nbr(char format, va_list *args)
{
	int	count;

	count = 0;
	if (format == 'd' || format == 'i')
		count += ft_putnbr(va_arg(*args, int));
	else if (format == 'u')
		count += ft_putnbr_u(va_arg(*args, unsigned int));
	else if (format == 'x')
		count += ft_puthex(va_arg(*args, unsigned int),
				"0123456789abcdef");
	else if (format == 'X')
		count += ft_puthex(va_arg(*args, unsigned int),
				"0123456789ABCDEF");
	else if (format == 'p')
		count += ft_putptr(va_arg(*args, void *));
	return (count);
}

static int	handle_format_other(char format, va_list *args)
{
	int		count;
	char	c;

	count = 0;
	if (format == 's')
		count += ft_putstr(va_arg(*args, char *));
	else if (format == 'c')
	{
		c = va_arg(*args, int);
		if (write(1, &c, 1) != 1)
			return (-1);
		count++;
	}
	else if (format == '%')
	{
		if (write(1, "%", 1) != 1)
			return (-1);
		count++;
	}
	return (count);
}

static int	handle_format(char format, va_list *args)
{
	int	count;

	count = 0;
	if (format == 'd' || format == 'i' || format == 'u'
		|| format == 'x' || format == 'X' || format == 'p')
		count += handle_format_nbr(format, args);
	else
		count += handle_format_other(format, args);
	return (count);
}

static int	read_one(const char *format, int i, va_list *args, int *ret)
{
	if (format[i] == '%')
	{
		if (format[i + 1] == '\0')
		{
			*ret = -1;
			return (i + 1);
		}
		*ret = handle_format(format[i + 1], args);
		return (i + 2);
	}
	*ret = write(1, &format[i], 1);
	if (*ret != 1)
		*ret = -1;
	return (i + 1);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		count;
	int		ret;

	if (!format)
		return (-1);
	i = 0;
	count = 0;
	va_start(args, format);
	while (format[i])
	{
		i = read_one(format, i, &args, &ret);
		if (ret == -1)
		{
			va_end(args);
			return (-1);
		}
		count += ret;
	}
	va_end(args);
	return (count);
}
