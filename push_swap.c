/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: munoguer <munoguer@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 17:54:29 by munoguer          #+#    #+#             */
/*   Updated: 2026/12/23 17:54:29 by munoguer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	ft_disorder(int *a)
{
	int	size;
	int	i;
	int	errors;
	int	pairs;

	errors = 0;
	pairs = 0;
	i = 0;
	size = size(a);
	while (i < size)
	{
		pairs++;
		if (a[i] > a[i + 1])
			errors++;
		i += 2;
	}
	return (errors / pairs);
}

void push_swap(int	*a, int	*b)
{
	float	disorder;

	disorder = ft_disorder(a);
	if(0 < disorder && disorder < 0.2)
		simple(a, b);
	else if (0.2 <= disorder && disorder < 0.5)
		medium(a, b);
	else if (0.5 <= disorder && disorder <= 1)
		complex(a, b);
	
}

int	main(int argc, char *argv[])
{
	//exclude size from all and get it from the argv
}