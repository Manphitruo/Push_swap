/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: munoguer <munoguer@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 15:10:05 by munoguer          #+#    #+#             */
/*   Updated: 2026/12/24 15:10:05 by munoguer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ra(int	*a, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		a[i] = a[i + 1];
		i++;
	}
}

void	rb(int	*b, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		b[i] = b[i + 1];
		i++;
	}
}

void	rr(int	*a, int	*b, int size_a, int size_b)
{
	ra(a, size_a);
	rb(b, size_b);
}
