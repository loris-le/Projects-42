/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_putnbr_base.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/07 00:14:45 by username         #+#    #+#              */
/*   Updated: 2026/11/07 01:10:21 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_base(unsigned long n, char *base)
{
	unsigned long	len;
	int				count;
	int				ret;

	len = 0;
	count = 0;
	ret = 0;
	while (base[len] != '\0')
		len++;
	if (n >= len)
		count = ft_putnbr_base((n / len), base);
	else
		return (ft_print_char(base[n]));
	if (count < 0)
		return (-1);
	ret = ft_print_char(base[n % len]);
	if (ret < 0)
		return (-1);
	return (count + ret);
}
