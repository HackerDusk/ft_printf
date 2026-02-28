/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srandro <srandro@student.42antananarivo    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 16:56:24 by srandro           #+#    #+#             */
/*   Updated: 2026/02/12 13:30:53 by srandro          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		printed;
	int		i;

	if (!format)
		return (-1);
	i = 0;
	printed = 0;
	va_start(args, format);
	while (*(format + i))
	{
		if (*(format + i) == '%' && *(format + i + 1))
		{
			i++;
			printed += handle_conversion(*(format + i), args);
		}
		else if (*(format + i) == '%' && !*(format + i + 1))
			break ;
		else
			ft_putchar(*(format + i), &printed);
		i++;
	}
	va_end(args);
	return (printed);
}
