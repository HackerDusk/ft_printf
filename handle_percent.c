/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_percent.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srandro <srandro@student.42antananarivo    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 18:29:42 by srandro           #+#    #+#             */
/*   Updated: 2026/02/12 11:30:50 by srandro          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	handle_percent(va_list args)
{
	int	printed;

	(void)args;
	printed = 0;
	ft_putchar('%', &printed);
	return (printed);
}
