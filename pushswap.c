/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pushswap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aarab <aarab@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/03 18:49:24 by aarab             #+#    #+#             */
/*   Updated: 2025/12/05 17:12:48 by aarab            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_stack_node **a;
	t_stack_node **b;

	a = NULL;
	b = NULL;
    if(ac == 1 || (ac == 2 && !av[1][0]))
        return(1);
    else if (ac == 2)
        av == split(av[1], ' ');
    init_stack_a(&a, av + 1);
    if(!stack_sorted(a))
    {
        if(stack_len(a) == 2)
            sa(&a, false);
        else if(stack_len(a) == 3)
            sort_three(&a);
        else
            sort_stacks(&a, &b);
    }
    free_stack(&a);
}