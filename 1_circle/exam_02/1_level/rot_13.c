/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rot_13.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chbeseme <chbeseme@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 11:46:33 by chbeseme          #+#    #+#             */
/*   Updated: 2026/11/27 11:56:26 by chbeseme         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	putchar(char c)
{
	write(1, &c, 1);
}

void rot(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] >= 'a' && str[i] <= 'm')
			putchar(str[i] + 13);
		else if (str[i] >= 'n' && str[i] <= 'z')
			putchar(str[i] - 13);
		else if (str[i] >= 'A' && str[i] <= 'M')
			putchar(str[i] + 13);
		else if (str[i] >= 'N' && str[i] <= 'Z')
			putchar(str[i] - 13);
		else
			putchar(str[i]);
		i++;
	}
}

int	main(int argc, char **argv)
{
	if (argc == 2)
		rot(argv[1]);
	write(1, "\n", 1);
	return (0);
}
