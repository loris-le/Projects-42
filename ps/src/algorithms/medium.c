/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 09:22:06 by amoine            #+#    #+#             */
/*   Updated: 2026/12/09 14:54:16 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "algorithms.h"

static int	define_range(int size)
{
	int	root;

	root = 1;
	while ((long) root * root < size)
		root++;
	return (root * 13 / 10);
}

int	medium(t_data *data)
{
	int	*sorted_numbers;
	int	range;

	sorted_numbers = init_tmp_tab(data);
	if (!sorted_numbers)
		return (0);
	range = define_range(data->tab_size);
	push_to_b(data, sorted_numbers, range);
	push_to_a(data, sorted_numbers, range);
	if (!is_sorted(data->stack_a))
		return (0);
	return (1);
}
