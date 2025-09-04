/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmargary <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 02:18:27 by dmargary          #+#    #+#             */
/*   Updated: 2025/08/31 15:22:51 by dmargary         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	rush2(int row, int x, int y)
{
	int	col;

	col = 1;
	while (col <= x)
	{
		if (row == 1 && col == 1)
			ft_putchar('/');
		else if (row == 1 && col == x)
			ft_putchar('\\');
		else if (row == y && col == 1)
			ft_putchar('\\');
		else if (row == y && col == x)
			ft_putchar('/');
		else if (row > 1 && row < y && col > 1 && col < x)
			ft_putchar(' ');
		else
			ft_putchar('*');
		col++;
	}
	ft_putchar('\n');
}

void	rush(int x, int y)
{
	int	row;

	if (x < 0 || 0 > y)
	{
		write(1, "Inccorect value.", 16);
		return ;
	}
	row = 1;
	while (row <= x)
	{
		rush2(row, x, y);
		row++;
	}
}
