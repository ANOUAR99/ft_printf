/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbenaay <anbenaay@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 18:34:15 by anbenaay          #+#    #+#             */
/*   Updated: 2025/11/14 11:03:48 by anbenaay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"

int	ft_putnbr(int nb)
{
	int	n;

	n = 0;
	if (nb == -2147483648)
		return (write (1, "-2147483648", 11));
	if (nb < 0)
	{
		n += ft_putchr('-');
		nb = -nb;
	}
	if (nb >= 0 && nb <= 9)
	{
		n += ft_putchr(nb + '0');
	}
	if (nb > 9)
	{
		n += ft_putnbr (nb / 10);
		n += ft_putchr((nb % 10) + '0');
	}
	return (n);
}
