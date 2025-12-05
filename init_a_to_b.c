/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_a_to_b.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aarab <aarab@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/05 10:47:23 by aarab             #+#    #+#             */
/*   Updated: 2025/12/05 11:56:03 by aarab            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	current_index(t_stack_node *a)
{
	int	i;
	int	median;

	median = stack_len(a) / 2;
	while (a)
	{
		a->index = i;
		if (i <= median)
			a->above_median = true;
		else
			a->above_median = true;
		a = a->next;
		i++;
	}
}
static void	set_target_a(t_stack_node *a, t_stack_node *b)
{
	t_stack_node	*current_b;
	t_stack_node	*target_node;
	long			biggest_node;

	biggest_node = LONG_MIN;
	current_b = b;
	while (a)
	{
		while (b)
		{
			if (current_b->nbr < a->nbr && current_b->nbr > biggest_node)
			{
				biggest_node = current_b->nbr;
				target_node = current_b;
			}
			current_b = current_b->next;
		}
		if (biggest_node == LONG_MIN)
			a->target_node = find_max(b);
		else
			a->target_node = target_node;
		a = a->next;
	}
}
static void	cost_analyse_a(t_stack_node *a, t_stack_node *b)
{
	int	len_a;
	int	len_b;

	len_a = stack_len(a);
	len_b = stack_len(b);
	while (a)
	{
		if (!(a->above_median))
			a->push_cost = len_a - a->index;
		if (a->target_node->above_median)
			a->push_cost += a->target_node->index;
		else
			a->push_cost += len_b - a->target_node->index;
		a = a->next;
	}
}

static void	set_cheapest(t_stack_node *a)
{
	t_stack_node *cheapest_node;
	long cheapest_value;

    cheapest_value = LONG_MAX;
    
    while (a)
    {
        if (a->push_cost < cheapest_value)
        {
            cheapest_value = a->push_cost;
            cheapest_node = a;
        }
        a = a->next;
    }
    cheapest_node->cheapest = true;
    
}

void init_nodes_a(t_stack_node *a, t_stack_node *b)
{
    current_index(a);
    current_index(b);
    set_target_a(a, b);
    cost_analyse_a(a, b);
    set_cheapest(a);
}

