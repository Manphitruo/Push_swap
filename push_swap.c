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

}

int	main(int argc, char *argv[])
{
	
}