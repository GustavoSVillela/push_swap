/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   debug.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lucas <lucas@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 15:01:00 by lucas             #+#    #+#             */
/*   Updated: 2026/12/01 11:07:28 by lucas            ###   ########.fr       */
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
int		ft_strcmp(char	*s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i])
	{
		if (s1[i] != s2[i])
			return (s1[i] - s2[i]);
		i++;
	}
	return (s1[i] - s2[i]);
}
int	is_option(char *s)
{
	return (s[0] == '-' && s[1] == '-');
}
int	put_flags(char *s, t_info *info)
{
	if (ft_strcmp(s, "--bench") == 0)
		info->bench = 1;
	else if (ft_strcmp(s, "--simple") == 0)
		info->strategy = strat_simple;
	else if (ft_strcmp(s, "--medium") == 0)
		info->strategy = strat_medium;
	else if (ft_strcmp(s, "--complex") == 0)
		info->strategy = strat_complex;
	else if (ft_strcmp(s, "--adaptive") == 0)
		info->strategy = strat_adaptive;
	else
		return 0;
	return 1;
}

int	read_args(int ac, char **av, t_info *info)
{
	int	i;

	i = 1;
	while (i < ac)
	{
		if (is_option(av[i]))
		{
			if (!put_flags(av[i], info))
				return (0);
		}
		else 
			return (i);
		i++;
	}
	return (i);
}