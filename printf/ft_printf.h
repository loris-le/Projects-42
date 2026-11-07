/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   printf.h                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/06 22:44:03 by username         #+#    #+#              */
/*   Updated: 2026/11/07 01:03:43 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRINTF_H
# define PRINTF_H
# include <stdarg.h>
# include <unistd.h>
# include <stddef.h>

int	ft_printf(const char *format, ...);
int	ft_printf_verif(const char *format, int *i, va_list *args);
int	ft_printf_format(va_list *args, char spec);

int	ft_print_char(int c);
int	ft_print_str(char *s);
int	ft_print_nbr(int n);
int	ft_print_unsigned(unsigned int n);
int	ft_print_hex(unsigned int n, char spec);
int	ft_print_ptr(void *ptr);

int	ft_putnbr_base(unsigned long n, char *base);

#endif /*PRINTF_H*/
