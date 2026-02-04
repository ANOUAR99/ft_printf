/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbenaay <anbenaay@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 18:25:52 by anbenaay          #+#    #+#             */
/*   Updated: 2025/11/15 10:51:53 by anbenaay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"

static int	ft_helper(va_list args, char c)
{
	int	res;

	res = 0;
	if (c == 'd' || c == 'i')
		res = ft_putnbr(va_arg(args, int));
	if (c == 'u')
		res = ft_putunsnbr(va_arg(args, unsigned int));
	if (c == 'x')
		res = ft_puthexa(va_arg(args, unsigned int));
	if (c == 'X')
		res = ft_putuhexa(va_arg(args, unsigned int));
	if (c == 's')
		res = ft_putstr(va_arg(args, char *));
	if (c == 'c')
		res = ft_putchr(va_arg(args, int));
	if (c == 'p')
		res = ft_putadd(va_arg(args, void *));
	if (c == '%')
		res = ft_putchr('%');
	return (res);
}

int	ft_printf(const char *str, ...)
{
	int		i;
	int		res;
	va_list	args;

	i = 0;
	res = 0;
	va_start(args, str);
	if (str[i] == '%' && str[i + 1] == '\0')
		return (-1);
	while (str[i])
	{
		if (str[i] == '%' && str[i + 1])
		{
			res += ft_helper(args, str[i + 1]);
			i += 2;
		}
		else
		{
			res += ft_putchr(str[i]);
			i++;
		}
	}
	va_end (args);
	return (res);
}
