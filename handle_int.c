/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_int.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srandro <srandro@student.42antananarivo    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 14:51:44 by srandro           #+#    #+#             */
/*   Updated: 2026/02/12 11:30:15 by srandro          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_putnbr(int nb, int *printed)
{
	long	n;

	n = nb;
	if (n < 0)
	{
		ft_putchar('-', printed);
		n = -n;
	}
	if (n > 9)
		ft_putnbr(n / 10, printed);
	ft_putchar((n % 10) + '0', printed);
}

int	handle_int(va_list args)
{
	int	printed;
	int	n;

	printed = 0;
	n = va_arg(args, int);
	ft_putnbr(n, &printed);
	return (printed);
}
