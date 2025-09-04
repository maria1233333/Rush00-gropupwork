/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush00.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmargary <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 03:16:30 by dmargary          #+#    #+#             */
/*   Updated: 2025/08/31 15:24:29 by dmargary         ###   ########.fr       */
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
		if ((row == 1 && col == 1) || (row == y && col == x))
			ft_putchar('o');
		else if ((row == 1 && col == x) || (row == y && col == 1))
			ft_putchar('o');
		else if (row > 1 && row < y && col > 1 && col < x)
			ft_putchar(' ');
		else if (row == 1 && col > 1 && col < x)
			ft_putchar('-');
		else if (row == y && col > 1 && col < x)
			ft_putchar('-');
		else
			ft_putchar('|');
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
	while (row <= y)
	{
		rush2(row, x, y);
		row++;
	}
}
