/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putadd.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbenaay <anbenaay@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 18:32:16 by anbenaay          #+#    #+#             */
/*   Updated: 2025/11/13 18:32:18 by anbenaay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "printf.h"

int	ft_putadd(void *p)
{
	int				len;
	unsigned long	adress;

	adress = (unsigned long)p;
	if (!p)
	{
		write (1, "(nil)", 5);
		return (5);
	}
	write (1, "0x", 2);
	len = ft_puthexa(adress);
	return (len + 2);
}
