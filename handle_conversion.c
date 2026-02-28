/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_conversion.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srandro <srandro@student.42antananarivo    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 14:01:51 by srandro           #+#    #+#             */
/*   Updated: 2026/02/12 11:30:37 by srandro          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	handle_conversion(char c, va_list args)
{
	if (c == 'c')
		return (handle_char(args));
	else if (c == 's')
		return (handle_string(args));
	else if (c == 'd' || c == 'i')
		return (handle_int(args));
	else if (c == 'u')
		return (handle_unsigned(args));
	else if (c == 'x' || c == 'X')
		return (handle_hex(c, args));
	else if (c == 'p')
		return (handle_ptr(args));
	else if (c == '%')
		return (handle_percent(args));
	write(1, "%", 1);
	write(1, &c, 1);
	return (2);
}
