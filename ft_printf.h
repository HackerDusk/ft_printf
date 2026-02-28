/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: srandro <srandro@student.42antananarivo    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 16:56:11 by srandro           #+#    #+#             */
/*   Updated: 2026/02/12 11:04:29 by srandro          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int		ft_printf(const char *format, ...);

int		handle_conversion(char c, va_list args);
int		handle_char(va_list args);
int		handle_string(va_list args);
int		handle_int(va_list args);
int		handle_unsigned(va_list args);
int		handle_hex(char c, va_list args);
int		handle_ptr(va_list args);
int		handle_percent(va_list args);

void	ft_putchar(char c, int	*printed);
void	ft_putstr(char *str, int *printed);

#endif
