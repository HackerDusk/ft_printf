/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_ptr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srandro <srandro@student.42antananarivo    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 17:58:22 by srandro           #+#    #+#             */
/*   Updated: 2026/02/12 11:31:01 by srandro          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	ft_puthex_low(unsigned long n, int *printed)
{
	char	*hex;

	hex = "0123456789abcdef";
	if (n > 15)
		ft_puthex_low(n / 16, printed);
	ft_putchar(*(hex + (n % 16)), printed);
}

static void	ft_putptr(void	*p, int *printed)
{
	unsigned long	n;

	if (!p)
	{
		ft_putstr("(nil)", printed);
		return ;
	}
	n = (unsigned long)p;
	ft_putstr("0x", printed);
	ft_puthex_low(n, printed);
}

int	handle_ptr(va_list args)
{
	void	*p;
	int		printed;

	printed = 0;
	p = va_arg(args, void *);
	ft_putptr(p, &printed);
	return (printed);
}
