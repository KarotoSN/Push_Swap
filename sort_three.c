/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aarab <aarab@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/04 17:01:27 by aarab             #+#    #+#             */
/*   Updated: 2025/12/05 11:16:14 by aarab            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void sort_three(t_stack_node **a)
{
    t_stack_node *biggest;
    
    biggest = find_max(*a);
    if(*a == biggest)
        ra(a, false);
    else if((*a)->next == biggest)
        rra(a, false);
    if((*a)->next > (*a)->next->nbr)
        sa(a, false);
}