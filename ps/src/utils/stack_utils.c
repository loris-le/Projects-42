/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 12:51:52 by amoine            #+#    #+#             */
/*   Updated: 2026/12/09 14:33:21 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.h"

int	find_max_position(t_list *stack)
{
	int	max;
	int	max_position;
	int	position;

	if (!stack)
		return (-1);
	max = *(int *) stack->content;
	max_position = 0;
	position = 0;
	while (stack)
	{
		if (*(int *) stack->content > max)
		{
			max = *(int *) stack->content;
			max_position = position;
		}
		stack = stack->next;
		position++;
	}
	return (max_position);
}

int	find_min_position(t_list *stack)
{
	int	min;
	int	index;
	int	min_position;

	min = *(int *) stack->content;
	index = 0;
	min_position = 0;
	while (stack)
	{
		if (*(int *) stack->content < min)
		{
			min = *(int *) stack->content;
			min_position = index;
		}
		stack = stack->next;
		index++;
	}
	return (min_position);
}

int	is_sorted(t_list *stack)
{
	while (stack)
	{
		if (*(int *) stack->content > *(int *) stack->next->content)
			return (0);
		stack = stack->next;
	}
	return (1);
}
