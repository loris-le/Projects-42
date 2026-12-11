/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 09:43:42 by amoine            #+#    #+#             */
/*   Updated: 2026/12/09 15:04:44 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "main.h"

int	main(int nb_args, char **args)
{
	(void) nb_args;
	(void) args;
	t_data	data;

	ft_bzero(&data, sizeof(data));
	data.strategy = ADAPTIVE;
	if (!parsing(nb_args, args, &data))
	{
		write(2, "Error\n", 6);
		return (0);
	}
	data.disorder = disorder(data.numbers, data.tab_size);
	if (!is_sorted(data.stack_a))
		dispatch(&data);
	if (data.bench_enabled)
		print_benchmark(&data);
	clean_push_swap(&data);
	return (0);
}
