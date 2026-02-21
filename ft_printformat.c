/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printformat.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymarmoud <ymarmoud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 21:27:33 by ymarmoud          #+#    #+#             */
/*   Updated: 2026/02/17 15:03:16 by ymarmoud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printformat(va_list ap, char f)
{
	int	cnt;

	cnt = 0;
	if (f == 'c')
		cnt += ft_printchar(va_arg(ap, int));
	else if (f == 's')
		cnt += ft_printstr(va_arg(ap, char *));
	else if (f == 'd' || f == 'i')
		cnt += ft_printnbr(va_arg(ap, int));
	else if (f == 'u')
		cnt += ft_printunsigned(va_arg(ap, unsigned int));
	else if (f == 'x' || f == 'X')
		cnt += ft_printhex(va_arg(ap, unsigned int), f);
	else if (f == 'p')
		cnt += ft_printptr(va_arg(ap, unsigned long));
	else
		cnt += ft_printchar(f);
	return (cnt);
}
