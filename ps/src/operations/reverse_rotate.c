/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 09:58:26 by amoine            #+#    #+#             */
/*   Updated: 2026/12/09 11:24:32 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

static void	reverse_rotate(t_list **stack)
{
	t_list	*last;
	t_list	*second_last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	second_last = *stack;
	while (second_last->next->next)
		second_last = second_last->next;
	last = second_last->next;
	second_last->next = NULL;
	last->next = *stack;
	*stack = last;
}

void	rra(t_data *data)
{
	reverse_rotate(&data->stack_a);
	if (data->checker_mode == 0)
		write(1, "rra\n", 4);
	data->bench.counts[OP_RRA]++;
	data->bench.total++;
}

void	rrb(t_data *data)
{
	reverse_rotate(&data->stack_b);
	if (data->checker_mode == 0)
		write(1, "rrb\n", 4);
	data->bench.counts[OP_RRB]++;
	data->bench.total++;
}

void	rrr(t_data *data)
{
	reverse_rotate(&data->stack_a);
	reverse_rotate(&data->stack_b);
	if (data->checker_mode == 0)
		write(1, "rrr\n", 4);
	data->bench.counts[OP_RRR]++;
	data->bench.total++;
}
