/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   debug.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucas <lucas@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 15:01:00 by lucas             #+#    #+#             */
/*   Updated: 2026/12/02 12:00:00 by lucas            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
** DEBUG ONLY: prints how many times each operation was used, the total,
** and then stack a from top to bottom.
** printf is not allowed in the final project: remove before submitting
** (delete this file and remove it from the Makefile).
*/
void	print_stack(t_info *info)
{
	int					i;
	static const char	*actions[] = {"sa", "sb", "ss", "pa", "pb",
		"ra", "rb", "rr", "rra", "rrb", "rrr"};

	i = 0;
	while (i < COUNTS_ACTIONS)
	{
		printf("[%s]->%d\n", actions[i], info->counts[i]);
		info->total += info->counts[i];
		i++;
	}
	printf("%d\n", info->total);
	while (info->a)
	{
		printf("%d->", info->a->value);
		info->a = info->a->next;
	}
}
