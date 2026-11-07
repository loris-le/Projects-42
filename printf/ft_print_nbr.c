/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_print_nbr.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/07 00:25:16 by username         #+#    #+#              */
/*   Updated: 2026/11/07 01:09:59 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_nbr(int n)
{
	long	nb;
	int		count;
	int		ret;

	nb = n;
	count = 0;
	if (nb < 0)
	{
		count = ft_print_char('-');
		if (count < 0)
			return (-1);
		nb = -nb;
	}
	ret = ft_putnbr_base(nb, "0123456789");
	if (ret < 0)
		return (-1);
	return (count + ret);
}

int	ft_print_unsigned(unsigned int n)
{
	return (ft_putnbr_base(n, "0123456789"));
}
