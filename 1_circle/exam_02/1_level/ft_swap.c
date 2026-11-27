/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbeseme <chbeseme@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:16:50 by chbeseme          #+#    #+#             */
/*   Updated: 2026/11/26 14:25:31 by chbeseme         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int	tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

int main(void)
{
	int	a;
	int	b;

	a = 5;
	b = 11;
	printf("a => %d\n", a);
	printf("b => %d\n", b);
	ft_swap(&a, &b);
	printf("a => %d\n", a);
	printf("b => %d\n", b);
	return 0;
}
