/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printhex.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymarmoud <ymarmoud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 15:31:40 by ymarmoud          #+#    #+#             */
/*   Updated: 2026/02/15 19:41:01 by ymarmoud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printhex(unsigned int n, char f)
{
	int		cnt;
	char	*base;

	cnt = 0;
	base = "0123456789abcdef";
	if (f == 'X')
		base = "0123456789ABCDEF";
	if (n >= 16)
		cnt += ft_printhex(n / 16, f);
	cnt += ft_printchar(base[n % 16]);
	return (cnt);
}
