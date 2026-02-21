/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printptr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymarmoud <ymarmoud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 19:04:11 by ymarmoud          #+#    #+#             */
/*   Updated: 2026/02/15 19:48:18 by ymarmoud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_printptrhex(unsigned long n)
{
	int		cnt;
	char	*base;

	base = "0123456789abcdef";
	cnt = 0;
	if (n >= 16)
		cnt += ft_printptrhex(n / 16);
	cnt += ft_printchar(base[n % 16]);
	return (cnt);
}

int	ft_printptr(unsigned long ptr)
{
	int	cnt;

	if (ptr == 0)
		return (write(1, "(nil)", 5));
	cnt = 0;
	cnt += ft_printstr("0x");
	cnt += ft_printptrhex(ptr);
	return (cnt);
}
