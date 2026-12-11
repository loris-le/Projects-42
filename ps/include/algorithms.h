/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithms.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 09:20:18 by amoine            #+#    #+#             */
/*   Updated: 2026/12/09 14:40:11 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ALGORITHMS_H
# define ALGORITHMS_H

# include "main.h"

//DISPATCH.C
int	dispatch(t_data *data);

//SIMPLE.C
void	simple(t_data *data);

//MEDIUM.C
int	medium(t_data *data);

//MEDIUM_TAB.C
int	*init_tmp_tab(t_data *data);

//MEDIUM_PROCESS.C
void	push_to_b(t_data *data, int *sorted_numbers, int range);
void	push_to_a(t_data *data, int *sorted_numbers, int range);

//COMPLEX.C
void	complex(t_data *data);

#endif
