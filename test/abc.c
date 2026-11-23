/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   abc.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbeseme <chbeseme@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 11:04:16 by chbeseme          #+#    #+#             */
/*   Updated: 2026/11/20 14:10:28 by chbeseme         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	abc(void)
{
	int	i;
	int	j;
	int	k;

	i = 'a';
	k = 1;
	while (i <= 'z')
	{
		j = 1;
		while (j <= k)
		{
			write(1, &i, 1);
			j++;
		}
		k++;
		i++;
	}
	return ;
}

int	main(void)
{
	abc();
	return (0);
}
