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

void	p(int	*take, int	*give)
{
	if (size(give) > 0)
	{
		realloc(take, size(take) + 1);
		reverser(take, size(take));
		r(give, size(give));
		take[0] = give[size(give)];
		realloc(give, size(give) - 1);
	}
}
