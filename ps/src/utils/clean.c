/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   clean.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 01:33:10 by amoine            #+#    #+#             */
/*   Updated: 2026/12/01 14:04:28 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "utils.h"

int	clean_parse(t_data *data, int *nb)
{
	ft_lstclear(&data->stack_a, keep_content);
	free(nb);
	write(2, "Error\n", 6);
	return (0);
}

void	clean_push_swap(t_data *data)
{
	if (!data)
		return ;
	ft_lstclear(&data->stack_a, keep_content);
	ft_lstclear(&data->stack_b, keep_content);
	free(data->numbers);
	data->numbers = NULL;
}

void	keep_content(void *content)
{
	(void) content;
}

void	del(void *content)
{
	if (content)
		free(content);
}

void	free_split(char **tab)
{
	int	i;

	if (!tab)
		return ;
	i = 0;
	while (tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}
