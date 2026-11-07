/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_printf.c                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/06 22:32:47 by username         #+#    #+#              */
/*   Updated: 2026/11/07 01:10:12 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;
	int		i;
	int		ret;

	if (!format)
		return (-1);
	count = 0;
	i = 0;
	va_start(args, format);
	while (format[i] != '\0')
	{
		ret = ft_printf_verif(format, &i, &args);
		if (ret < 0)
		{
			va_end(args);
			return (-1);
		}
		count = count + ret;
		i++;
	}
	va_end(args);
	return (count);
}

int	ft_printf_verif(const char *format, int *i, va_list *args)
{
	if (format[*i] != '%')
		return (ft_print_char(format[*i]));
	else if (format[*i + 1] == '\0')
		return (0);
	(*i)++;
	return (ft_printf_format(args, format[*i]));
}

int	ft_printf_format(va_list *args, char spec)
{
	if (spec == 'c')
		return (ft_print_char(va_arg(*args, int)));
	if (spec == 's')
		return (ft_print_str(va_arg(*args, char *)));
	if (spec == 'p')
		return (ft_print_ptr(va_arg(*args, void *)));
	if (spec == 'd' || spec == 'i')
		return (ft_print_nbr(va_arg(*args, int)));
	if (spec == 'u')
		return (ft_print_unsigned(va_arg(*args, unsigned int)));
	if (spec == 'x' || spec == 'X')
		return (ft_print_hex(va_arg(*args, unsigned int), spec));
	if (spec == '%')
		return (ft_print_char('%'));
	return (0);
}
