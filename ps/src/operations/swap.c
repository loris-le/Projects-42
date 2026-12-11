/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 16:37:26 by amoine            #+#    #+#             */
/*   Updated: 2026/12/09 11:31:31 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

static void	swap(t_list *stack)
{
	void	*content;

	if (!stack || !stack->next)
		return ;
	content = stack->content;
	stack->content = stack->next->content;
	stack->next->content = content;
}

void	sa(t_data *data)
{
	swap(data->stack_a);
	if (data->checker_mode == 0)
		write(1, "sa\n", 3);
	data->bench.counts[OP_SA]++;
	data->bench.total++;
}

void	sb(t_data *data)
{
	swap(data->stack_b);
	if (data->checker_mode == 0)
		write(1, "sb\n", 3);
	data->bench.counts[OP_SB]++;
	data->bench.total++;
}

void	ss(t_data *data)
{
	swap(data->stack_a);
	swap(data->stack_b);
	if (data->checker_mode == 0)
		write(1, "ss\n", 3);
	data->bench.counts[OP_SS]++;
	data->bench.total++;
}
