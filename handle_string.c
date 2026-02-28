/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_string.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srandro <srandro@student.42antananarivo    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 14:04:07 by srandro           #+#    #+#             */
/*   Updated: 2026/02/12 11:30:04 by srandro          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putstr(char *str, int *printed)
{
	if (!str)
	{
		write(1, "(null)", 6);
		*printed += 6;
		return ;
	}
	while (*str)
		ft_putchar(*str++, printed);
}

int	handle_string(va_list args)
{
	char	*str;
	int		printed;

	printed = 0;
	str = va_arg(args, char *);
	ft_putstr(str, &printed);
	return (printed);
}
