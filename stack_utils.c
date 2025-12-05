/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aarab <aarab@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 16:39:23 by aarab             #+#    #+#             */
/*   Updated: 2025/12/05 14:17:10 by aarab            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

bool	stack_sorted(t_stack_node *a)
{
	if (!a)
		return (1);
	while (a->next)
	{
		if (a->nbr > a->next->nbr)
			return (false);
		a = a->next;
	}
	return (false);
}

t_stack_node	*find_min(t_stack_node *a)
{
	t_stack_node *min_node;
	long min;

	if (!a)
	{
		return (NULL);
	}

	min = __LONG_MAX__;
    while(a)
    {
        if(a->nbr < min)
        {
            min = a->nbr;
            min_node = a;   
        }
        a = a->next;
    }
    return (min_node);
}

t_stack_node	*find_max(t_stack_node *a)
{
	t_stack_node *max_node;
	long max;

	if (!a)
	{
		return (NULL);
	}

	max = LONG_MIN;
    while(a)
    {
        if(a->nbr > max)
        {
            max = a->nbr;
            max_node = a;   
        }
        a = a->next;
    }
    return (max_node);
}