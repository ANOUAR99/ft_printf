/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunsnbr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbenaay <anbenaay@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 10:05:39 by anbenaay          #+#    #+#             */
/*   Updated: 2025/11/14 11:04:41 by anbenaay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"

int	ft_putunsnbr(unsigned int nb)
{
	unsigned int	n;

	n = 0;
	if (nb <= 9)
	{
		n += ft_putchr(nb + '0');
	}
	else
	{
		n += ft_putunsnbr (nb / 10);
		n += ft_putchr((nb % 10) + '0');
	}
	return (n);
}
