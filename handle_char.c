/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_char.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srandro <srandro@student.42antananarivo    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 14:02:00 by srandro           #+#    #+#             */
/*   Updated: 2026/02/12 11:29:51 by srandro          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putchar(char c, int	*printed)
{
	write(1, &c, 1);
	(*printed)++;
}

int	handle_char(va_list args)
{
	int	c;
	int	printed;

	printed = 0;
	c = va_arg(args, int);
	ft_putchar(c, &printed);
	return (printed);
}
