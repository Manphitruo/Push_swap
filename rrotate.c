/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrotate.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: munoguer <munoguer@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 16:12:05 by munoguer          #+#    #+#             */
/*   Updated: 2026/12/24 16:12:05 by munoguer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	rra(int	*a, int size)
{
	int	i;

	i = size;
	while (i > 0)
	{
		a[i] = a[i - 1];
		i--;
	}
}

void	rrb(int	*b, int size)
{
	int	i;

	i = size;
	while (i > 0)
	{
		b[i] = b[i - 1];
		i--;
	}
}

void	rrr(int	*a, int	*b, int size_a, int size_b)
{
	rra(a, size_a);
	rrb(b, size_b);
}