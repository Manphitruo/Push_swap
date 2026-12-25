/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sortings.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: munoguer <munoguer@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:19:08 by munoguer          #+#    #+#             */
/*   Updated: 2026/12/23 18:19:08 by munoguer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	simple(int	*a, int	*b)
{
	int	i;
	int	key;

	i = 0;
	while(i < size(a))
	{
		key = a[1];
		if (a[0] > key)
			sa(a);
		r(a, size(a));
		i++;
	}
}