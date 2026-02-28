/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_unsigned.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srandro <srandro@student.42antananarivo    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 16:35:14 by srandro           #+#    #+#             */
/*   Updated: 2026/02/12 11:31:12 by srandro          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_putnbr_unsigned(unsigned int nb, int *printed)
{
	unsigned long	n;

	n = nb;
	if (n > 9)
		ft_putnbr_unsigned(nb / 10, printed);
	ft_putchar(nb % 10 + '0', printed);
}

int	handle_unsigned(va_list args)
{
	unsigned int		n;
	int					printed;

	printed = 0;
	n = va_arg(args, unsigned int);
	ft_putnbr_unsigned(n, &printed);
	return (printed);
}
