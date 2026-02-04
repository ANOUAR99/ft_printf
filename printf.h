/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbenaay <anbenaay@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/14 10:03:51 by anbenaay          #+#    #+#             */
/*   Updated: 2025/11/14 11:28:06 by anbenaay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRINTF_H
# define PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *str, ...);
int	ft_putadd(void *p);
int	ft_putchr(char c);
int	ft_puthexa(unsigned long n);
int	ft_putnbr(int nb);
int	ft_putstr(char *s);
int	ft_putuhexa(unsigned int n);
int	ft_putunsnbr(unsigned int nb);

#endif
