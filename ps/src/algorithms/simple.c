/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:55:39 by amoine            #+#    #+#             */
/*   Updated: 2026/12/09 14:39:44 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "algorithms.h"

static void	min_to_top(t_data *data)
{
	int	min_position;
	int	size;
	int	rotations;

	min_position = find_min_position(data->stack_a);
	size = ft_lstsize(data->stack_a);
	if (min_position <= size / 2)
	{
		rotations = min_position;
		while (rotations-- > 0)
			ra(data);
	}
	else
	{
		rotations = size - min_position;
		while (rotations-- > 0)
			rra(data);
	}
}

void	simple(t_data *data)
{
	if (!data || is_sorted(data->stack_a))
		return ;
	while (data->stack_a)
	{
		min_to_top(data);
		pb(data);
	}
	while (data->stack_b)
		pa(data);
}
