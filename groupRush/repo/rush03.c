/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush03.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dmargary <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/31 02:56:23 by dmargary          #+#    #+#             */
/*   Updated: 2025/08/31 15:30:19 by dmargary         ###   ########.fr       */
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
			ft_putchar('A');
		else if (row == 1 && col == x)
			ft_putchar('C');
		else if (row == y && col == 1)
			ft_putchar('A');
		else if (row == y && col == x)
			ft_putchar('C');
		else if (row > 1 && row < y && col > 1 && col < x)
			ft_putchar(' ');
		else
			ft_putchar('B');
		col++;
	}
	ft_putchar('\n');
}

void	rush(int x, int y)
{
	int	row;

	if (x <= 0 || y <= 0)
	{
		write(1, "Inccorect Value.", 16)
		return ;
	}
	row = 1;
	while (row <= y)
	{
		rush2(row, x, y);
		row++;
	}
}
