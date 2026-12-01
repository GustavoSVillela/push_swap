/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucas <lucas@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 15:01:00 by lucas             #+#    #+#             */
/*   Updated: 2026/11/27 12:00:00 by lucas            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** Chooses the sorting strategy based on the size of stack a.
*/
void	solve(t_info *info)
{
	if (is_sorted(info->a))
		return ;
	if (stack_size(info->a) == 2)
		sa(info);
	else if (stack_size(info->a) == 3)
		sort_three(info);
	else
		sort_simple(info);
}

/*
** Sorts a stack of exactly 3 nodes with at most 2 operations:
** 1) send the biggest value to the bottom (ra if it is on top,
**    rra if it is in the middle);
** 2) if the two on top are out of order, swap them (sa).
*/
void	sort_three(t_info *info)
{
	t_node	*max;

	max = find_max(info->a);
	if (info->a == max)
		ra(info);
	else if ((info->a)->next == max)
		rra(info);
	if ((info->a)->value > (info->a)->next->value)
		sa(info);
}

/*
** While a has more than 3 nodes: bring the smallest to the top using
** the shortest direction (ra or rra) and push it to b.
** Then sort the last 3 and push everything back to a.
*/
void	sort_simple(t_info *info)
{
	t_node	*min;
	int		index;

	index = 0;
	while (stack_size(info->a) > 3)
	{
		min = find_min(info->a);
		index = find_index(info->a, min);
		if (index <= stack_size(info->a) / 2)
			while (info->a != min)
				ra(info);
		else
			while (info->a != min)
				rra(info);
		pb(info);
	}
	sort_three(info);
	while (info->b)
		pa(info);
}
