/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthexa.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbenaay <anbenaay@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 18:36:42 by anbenaay          #+#    #+#             */
/*   Updated: 2025/11/13 18:39:48 by anbenaay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"

int	ft_puthexa(unsigned long n)
{
	char	*base;
	int		nb;

	base = "0123456789abcdef";
	nb = 0;
	if (n < 16)
	{
		nb += ft_putchr(base[n]);
	}
	else
	{
		nb += ft_puthexa(n / 16);
		nb += ft_putchr(base[n % 16]);
	}
	return (nb);
}
