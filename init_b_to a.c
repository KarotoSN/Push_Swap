/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_b_to a.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aarab <aarab@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 12:02:28 by aarab             #+#    #+#             */
/*   Updated: 2025/12/05 12:09:06 by aarab            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	set_target_a(t_stack_node *a, t_stack_node *b)
{
	t_stack_node	*current_a;
	t_stack_node	*target_node;
	long			biggest_node;

	
	while (b)
	{
        biggest_node = LONG_MAX;
        current_a = a;
        
		while (current_a)
		{
			if (current_a->nbr > b->nbr && current_a->nbr < biggest_node)
			{
				biggest_node = current_a->nbr;
				target_node = current_a;
			}
			current_a = current_a->next;
		}
		if (biggest_node == LONG_MAX)
			b->target_node = find_min(a);
		else
			b->target_node = target_node;
		b = b->next;
	}
}

void init_nodes_b(t_stack_node *a, t_stack_node *b)
{
    current_index(a);
    current_index(b);
    set_target_b(a, b);
}