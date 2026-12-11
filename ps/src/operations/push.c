/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 11:08:13 by amoine            #+#    #+#             */
/*   Updated: 2026/12/09 11:20:53 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

void	pa(t_push_swap *data)
{
	t_list	*tmp;

	if (!data || !data->stack_b)
		return ;
	tmp = data->stack_b;
	data->stack_b = data->stack_b->next;
	ft_lstadd_front(&data->stack_a, tmp);
	if (data->checker_mode == 0)
		write(1, "pa\n", 3);
	data->bench.counts[OP_PA]++;
	data->bench.total++;
}

void	pb(t_push_swap *data)
{
	t_list	*tmp;

	if (!data || !data->stack_a)
		return ;
	tmp = data->stack_a;
	data->stack_a = data->stack_a->next;
	ft_lstadd_front(&data->stack_b, tmp);
	if (data->checker_mode == 0)
		write(1, "pb\n", 3);
	data->bench.counts[OP_PB]++;
	data->bench.total++;
}
