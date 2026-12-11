/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_process.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:19:54 by amoine            #+#    #+#             */
/*   Updated: 2026/12/09 13:12:34 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "algorithms.h"

static int	find_rank(int *sorted_numbers, int size, int value)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (sorted_numbers[i] == value)
			return (i);
		i++;
	}
	return (0);
}

void	push_to_a(t_data *data, int *sorted_numbers, int range)
{
	int	stack_size;
	int	max_position;
	int	rotations;

	max_position = find_max_position(data);
	if (max_position > stack_size / 2)
	{
		rotations = stack_size - max_position;
		while (rotations > 0)
		{
			rrb(data);
			rotations--;
		}
	}
	else
	{
		rotations = max_position;
		while (rotations > 0)
		{
			rb(data);
			rotations--;
		}
	}
	pa(data);
	stack_size--;
}

void	push_to_b(t_data *data, int *sorted_numbers, int range)
{
	int	pushed;
	int	rank;

	pushed = 0;
	while (data->stack_a)
	{
		rank = find_rank(sorted_numbers, data->tab_size, *(int *) data->stack_a->content);
		if (rank < pushed)
		{
			pb(data);
			pushed++;
			rb(data);
		}
		else if (rank < range + pushed)
		{
			pb(data);
			pushed++;
		}
		else
			ra(data);
	}
}
