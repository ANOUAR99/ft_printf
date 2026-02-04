/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putuhexa.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbenaay <anbenaay@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 10:07:57 by anbenaay          #+#    #+#             */
/*   Updated: 2025/11/14 11:05:46 by anbenaay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"

int	ft_putuhexa(unsigned int n)
{
	char	*base;
	int		nb;

	base = "0123456789ABCDEF";
	nb = 0;
	if (n < 16)
		nb += ft_putchr(base[n]);
	else
	{
		nb += ft_putuhexa(n / 16);
		nb += ft_putchr(base[n % 16]);
	}
	return (nb);
}
