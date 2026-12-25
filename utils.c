/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: munoguer <munoguer@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 18:24:46 by munoguer          #+#    #+#             */
/*   Updated: 2026/12/23 18:24:46 by munoguer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	size(int *a)
{
	int	size;
	int	i;

	size = sizeof(a) / sizeof(int);
	return (size);
}
