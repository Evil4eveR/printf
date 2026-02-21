/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printnbr.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymarmoud <ymarmoud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 14:53:08 by ymarmoud          #+#    #+#             */
/*   Updated: 2026/02/15 15:11:52 by ymarmoud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printnbr(int n)
{
	int		cnt;
	long	nb;

	cnt = 0;
	nb = n;
	if (nb < 0)
	{
		cnt += ft_printchar('-');
		nb *= -1;
	}
	if (nb >= 10)
	{
		cnt += ft_printnbr(nb / 10);
	}
	cnt += ft_printchar((nb % 10) + '0');
	return (cnt);
}
