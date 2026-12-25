/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: munoguer <munoguer@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 14:59:17 by munoguer          #+#    #+#             */
/*   Updated: 2026/12/24 14:59:17 by munoguer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	pa(int	*a, int	*b, int size_a, int size_b)
{
	if (size_b > 0)
	{
		size_b--;
		realloc(a, size(a) + 1);
		rra(a, size_a);
		rb(b, size_b);
		a[0] = b[size(b)];
		realloc(b, size(b) - 1);
		return (size_b);
	}
}

int	pb(int	*a, int	*b, int size_a, int size_b)
{
	if (size_a > 0)
	{
		size_a--;
		realloc(b, size(b) + 1);
		rrb(b, size_b);
		ra(a, size_b);
		b[0] = a[0];
		return (size_a);
	}
		
		rra(a, size_a);
		
		a[0] = b[size(b)];
		realloc(b, size(b) - 1);
		return (size_b);
}
