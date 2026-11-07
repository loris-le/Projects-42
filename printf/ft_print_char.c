/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_print_char.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/06 23:50:51 by username         #+#    #+#              */
/*   Updated: 2026/11/07 01:10:03 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_char(int c)
{
	char	k;

	k = c;
	if (write(1, &k, 1) < 0)
		return (-1);
	return (1);
}

int	ft_print_str(char *s)
{
	int	i;

	i = 0;
	if (s == NULL)
		s = "(null)";
	while (s[i] != '\0')
	{
		if (ft_print_char(s[i]) < 0)
			return (-1);
		i++;
	}
	return (i);
}
