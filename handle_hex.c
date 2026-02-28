/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_hex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srandro <srandro@student.42antananarivo    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 16:31:06 by srandro           #+#    #+#             */
/*   Updated: 2026/02/12 11:30:25 by srandro          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	check(char c)
{
	if (c == 'X')
		return (1);
	return (0);
}

static void	ft_puthex(unsigned long n, int is_upper, int *printed)
{
	char				*hex;

	if (is_upper)
		hex = "0123456789ABCDEF";
	else
		hex = "0123456789abcdef";
	if (n > 15)
		ft_puthex(n / 16, is_upper, printed);
	ft_putchar(*(hex + (n % 16)), printed);
}

int	handle_hex(char c, va_list args)
{
	int				printed;
	int				is_upper;
	unsigned int	n;

	printed = 0;
	is_upper = check(c);
	n = va_arg(args, unsigned int);
	ft_puthex((unsigned long)n, is_upper, &printed);
	return (printed);
}
