/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_print_hex.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/07 00:27:03 by username         #+#    #+#              */
/*   Updated: 2026/11/07 01:10:01 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_hex(unsigned int n, char spec)
{
	if (spec == 'X')
	{
		return (ft_putnbr_base(n, "0123456789ABCDEF"));
	}
	else
		return (ft_putnbr_base(n, "0123456789abcdef"));
}

int	ft_print_ptr(void *ptr)
{
	unsigned long	addr;
	int				count;
	int				ret;

	addr = (unsigned long) ptr;
	if (addr == 0)
		return (ft_print_str("(nil)"));
	count = ft_print_str("0x");
	if (count < 0)
		return (-1);
	ret = ft_putnbr_base(addr, "0123456789abcdef");
	if (ret < 0)
		return (-1);
	return (count + ret);
}
